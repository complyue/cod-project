//===--- lang_dbmr_llvm.hh - Seed DBMR schema and validation emission ---===//
#pragma once

#include "lang_checked_program.hh"
#include "runtime/cod_lang_runtime.h"

#include <llvm/IR/Constants.h>
#include <llvm/IR/IRBuilder.h>
#include <llvm/IR/Module.h>

namespace cod::language {

class DbmrSchemaEmission {
  struct Field {
    const CheckedSchema::Field *declaration;
    uint64_t offset;
    size_t target;
  };
  struct Shape {
    Type type;
    bool backed;
    llvm::Type *layout = nullptr;
    std::vector<Field> fields = {};
    llvm::Function *visitor = nullptr;
  };
  const CheckedProgram &program_;
  llvm::Module &module_;
  llvm::IRBuilder<> b_;
  const bool narrow_;
  const Location &at_;
  std::deque<Shape> shapes_;
  std::map<std::tuple<Type::Kind, size_t, bool>, size_t> indices_;

  uint64_t bytes(const Shape &shape) const {
    return module_.getDataLayout().getTypeAllocSize(shape.layout).getFixedValue();
  }
  uint64_t alignment(const Shape &shape) const {
    return module_.getDataLayout().getABITypeAlign(shape.layout).value();
  }
  static bool record(const Type &type) { return type.kind == Type::region_schema || type.kind == Type::product; }
  static bool scalar(const Type &type) {
    switch (type.kind) {
    case Type::integer: case Type::int32: case Type::uint8: case Type::uint32: case Type::uint64:
    case Type::boolean: case Type::float32: case Type::float64: case Type::enumeration: return true;
    default: return false;
    }
  }
  size_t add(const Type &type, bool backed) {
    if (!record(type) && !scalar(type))
      implementation_gap(at_, "DBMR validation for " + type_name(type));
    backed = backed && record(type);
    auto [position, inserted] = indices_.try_emplace({type.kind, type.identity, backed}, shapes_.size());
    if (inserted) shapes_.push_back({type, backed});
    return position->second;
  }
  static void word(std::string &out, uint64_t value) {
    for (unsigned byte = 0; byte < 8; ++byte)
      out.push_back(static_cast<char>(value >> (byte * 8)));
  }
  static void text(std::string &out, std::string_view value) {
    word(out, value.size());
    out.append(value);
  }
  static void definition(std::string &out, const Form &form) {
    text(out, form.at.filename());
    text(out, form.name);
  }
  std::string identity() const {
    std::string encoded = "CoD DBMR schema 1";
    text(encoded, module_.getTargetTriple().str());
    text(encoded, module_.getDataLayoutStr());
    word(encoded, narrow_ ? 32 : 64);
    word(encoded, shapes_.size());
    for (const auto &shape : shapes_) {
      const auto &type = shape.type;
      word(encoded, bytes(shape));
      word(encoded, alignment(shape));
      if (record(type)) {
        encoded.push_back(type.kind == Type::region_schema ? 'R' : 'P');
        encoded.push_back(shape.backed ? 'B' : 'I');
        definition(encoded, *program_.schemas.at(type.identity).source);
        word(encoded, shape.fields.size());
        for (const auto &field : shape.fields) {
          const auto &decl = *field.declaration;
          text(encoded, decl.source->name);
          encoded.push_back(decl.storage == PlaceKind::value ? 'V'
                           : decl.storage == PlaceKind::reference ? 'R' : 'P');
          encoded.push_back(decl.readonly_target() ? 'C' : 'M');
          encoded.push_back(decl.source->fixed_binding ? 'F' : 'V');
          word(encoded, field.offset);
          word(encoded, field.target);
        }
      } else if (type.kind == Type::enumeration) {
        encoded.push_back('E');
        const auto &enumeration = program_.enums.at(type.identity);
        definition(encoded, *enumeration.source);
        text(encoded, type_name(enumeration.backing));
        std::vector<std::string_view> names(enumeration.members.size());
        for (const auto &[name, ordinal] : enumeration.spellings)
          if (names.at(ordinal).empty()) names[ordinal] = name;
        word(encoded, enumeration.spellings.size());
        for (const auto &[name, ordinal] : enumeration.spellings) {
          const auto member = enumeration.members.at(ordinal);
          text(encoded, name);
          word(encoded, member.code);
          text(encoded, names.at(member.canonical));
        }
      } else {
        encoded.push_back('S');
        text(encoded, type_name(type));
      }
    }
    return encoded;
  }
  llvm::Value *at_offset(llvm::Value *object, uint64_t offset) {
    return b_.CreateGEP(b_.getInt8Ty(), object, b_.getInt64(offset));
  }
  llvm::Value *read(llvm::Type *type, llvm::Value *input) {
    return b_.CreateAlignedLoad(type, input, llvm::Align(1));
  }
  void visit_scalar(const Shape &shape) {
    auto *value = read(shape.layout, shape.visitor->getArg(1));
    llvm::Value *valid = b_.getFalse();
    const auto &enumeration = program_.enums.at(shape.type.identity);
    for (const auto &member : enumeration.members)
      valid = b_.CreateOr(valid, b_.CreateICmpEQ(value, llvm::ConstantInt::get(value->getType(), member.code)));
    b_.CreateRet(b_.CreateSelect(valid, b_.getInt64(0), b_.getInt64(COD_RUNTIME_REGION_INVALID)));
  }
  void visit_record(const Shape &shape, llvm::FunctionCallee check) {
    auto *visit = shape.visitor;
    auto *context = visit->getArg(0), *object = visit->getArg(1), *base = visit->getArg(2);
    auto *pointer = b_.getPtrTy();
    for (const auto &field : shape.fields) {
      const auto &target = shapes_[field.target];
      const bool relative = field.declaration->stores_target();
      if (!relative && !target.visitor) continue;
      llvm::Value *offset;
      if (relative) {
        auto *storage = at_offset(object, field.offset);
        offset = read(narrow_ ? b_.getInt32Ty() : b_.getInt64Ty(), storage);
        if (narrow_) offset = b_.CreateZExt(offset, b_.getInt64Ty());
      } else offset = b_.CreateAdd(base, b_.getInt64(field.offset));
      auto *next = llvm::BasicBlock::Create(module_.getContext(), "next", visit);
      if (field.declaration->storage == PlaceKind::pointer) {
        auto *present = llvm::BasicBlock::Create(module_.getContext(), "present", visit);
        b_.CreateCondBr(b_.CreateIsNull(offset), next, present);
        b_.SetInsertPoint(present);
      }
      llvm::Value *child = target.visitor ? static_cast<llvm::Value *>(target.visitor)
                                         : llvm::ConstantPointerNull::get(pointer);
      auto *status = b_.CreateCall(check, {context, offset, b_.getInt64(bytes(target)),
          b_.getInt64(alignment(target)), b_.getInt64(field.target), child});
      auto *failed = llvm::BasicBlock::Create(module_.getContext(), "failure", visit);
      b_.CreateCondBr(b_.CreateIsNull(status), next, failed);
      b_.SetInsertPoint(failed);
      b_.CreateRet(status);
      b_.SetInsertPoint(next);
    }
    b_.CreateRet(b_.getInt64(0));
  }
  llvm::Function *emit_validator() {
    auto *word = b_.getInt64Ty();
    auto *ptr = b_.getPtrTy();
    auto *visitor_type = llvm::FunctionType::get(word, {ptr, ptr, word}, false);
    for (auto &shape : shapes_)
      if (record(shape.type) || shape.type.kind == Type::enumeration)
        shape.visitor = llvm::Function::Create(visitor_type, llvm::GlobalValue::InternalLinkage, "cod.dbmr.visit", module_);
    auto check = module_.getOrInsertFunction("cod_lang_dbmr_check_target", word, ptr, word, word, word, word, ptr);
    for (const auto &shape : shapes_) {
      if (!shape.visitor) continue;
      b_.SetInsertPoint(llvm::BasicBlock::Create(module_.getContext(), "entry", shape.visitor));
      if (record(shape.type)) visit_record(shape, check);
      else visit_scalar(shape);
    }
    auto *type = llvm::FunctionType::get(word, {ptr, word, word, word}, false);
    auto *validator = llvm::Function::Create(type, llvm::GlobalValue::InternalLinkage, "cod.dbmr.validate", module_);
    b_.SetInsertPoint(llvm::BasicBlock::Create(module_.getContext(), "entry", validator));
    auto walk = module_.getOrInsertFunction("cod_lang_dbmr_check_graph", word, ptr, word, word, word, word, ptr);
    const auto &shape = shapes_.front();
    b_.CreateRet(b_.CreateCall(walk, {validator->getArg(0), validator->getArg(1), validator->getArg(2),
        b_.getInt64(bytes(shape)), b_.getInt64(alignment(shape)), shape.visitor}));
    return validator;
  }

public:
  DbmrSchemaEmission(const CheckedProgram &program, llvm::Module &module, bool narrow, const Location &at)
      : program_(program), module_(module), b_(module.getContext()), narrow_(narrow), at_(at) {}

  template <class Layout>
  llvm::GlobalVariable *emit(const Type &root, Layout layout) {
    add(root, true);
    for (size_t ordinal = 0; ordinal < shapes_.size(); ++ordinal) {
      auto &shape = shapes_[ordinal];
      if (record(shape.type)) {
        const auto &schema = program_.schemas.at(shape.type.identity);
        if (schema.application || schema.native_owner || schema.source->c_data || schema.owner_root_schema ||
            schema.abstract_parent || schema.lexical_builder ||
            (!shape.backed && !schema.bits))
          implementation_gap(at_, "DBMR validation for " + schema.source->name);
        for (const auto &field : schema.fields)
          if (field.type.kind == Type::raw_extent || (!shape.backed && field.stores_target()))
            implementation_gap(field.source->at, "DBMR validation for " + type_name(field.type));
      }
      shape.layout = layout(shape.type, shape.backed);
      if (!record(shape.type)) continue;
      const auto *physical = module_.getDataLayout().getStructLayout(llvm::cast<llvm::StructType>(shape.layout));
      const auto &fields = program_.schemas.at(shape.type.identity).fields;
      for (size_t i = 0; i < fields.size(); ++i) {
        const auto &field = fields[i];
        shape.fields.push_back({&field, physical->getElementOffset(i), add(field.type, field.stores_target())});
      }
    }
    auto *validator = emit_validator();
    const auto encoded = identity();
    auto *payload = llvm::ConstantDataArray::getString(module_.getContext(), encoded, false);
    auto *data = new llvm::GlobalVariable(module_, payload->getType(), true, llvm::GlobalValue::PrivateLinkage,
                                         payload, "cod.dbmr.identity");
    auto *ptr = b_.getPtrTy();
    auto *word = b_.getInt64Ty();
    auto *type = llvm::StructType::get(module_.getContext(), {ptr, word, word, word, ptr});
    const auto &shape = shapes_.front();
    auto *schema = llvm::ConstantStruct::get(type, {data, b_.getInt64(encoded.size()),
        b_.getInt64(bytes(shape)), b_.getInt64(alignment(shape)), validator});
    return new llvm::GlobalVariable(module_, type, true, llvm::GlobalValue::PrivateLinkage, schema, "cod.dbmr.schema");
  }
};

} // namespace cod::language
