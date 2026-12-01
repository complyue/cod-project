//===--- lang_scalar_operations.hh - Scalar operation binding ---------===//
#pragma once

#include "lang_checked_program.hh"

#include <llvm/ADT/APFloat.h>
#include <llvm/Support/Error.h>

#include <charconv>
#include <limits>

namespace cod::language {

struct EagerTypes {
  Type result, operand;
  bool unary = false, completes = true;
  std::string error;
};
inline std::optional<Type> common_value_type(const std::vector<Type> &values) {
  if (values.empty()) return {};
  auto candidates = values;
  for (const auto kind : {Type::uint8, Type::uint32, Type::uint64, Type::integer, Type::float32, Type::float64})
    candidates.push_back(Type{kind});
  candidates.emplace_back(Type::exception, exception_categories.front().name);
  std::vector<Type> common;
  for (const auto &candidate : candidates)
    if (std::find(common.begin(), common.end(), candidate) == common.end() &&
        std::all_of(values.begin(), values.end(), [&](const auto &type) { return transfers_value(type, candidate); }))
      common.push_back(candidate);
  std::optional<Type> least;
  for (const auto &candidate : common)
    if (std::all_of(common.begin(), common.end(), [&](const auto &other) { return transfers_value(candidate, other); })) {
      if (least && *least != candidate) return {};
      least = candidate;
    }
  return least;
}
inline EagerTypes eager_types(std::string_view name, const std::vector<Type> &arguments) {
  EagerTypes types;
  types.unary = arguments.size() == 1 && (name == "+" || name == "-" || name == "!");
  const auto error = [&](const std::string &message) { types.error = message; return types; };
  if (!types.unary && (arguments.size() != 2 || name == "!")) return error("builtin operator argument count does not match");
  types.completes = std::ranges::none_of(arguments, [](const Type &type) { return type == Type::never; });
  if (types.unary) {
    const auto &argument = arguments.front();
    if (!types.completes) {
      types.operand = Type::never;
      types.result = name == "!" ? Type::boolean : Type::never;
      return types;
    }
    if (name == "!") {
      if (argument != Type::boolean) return error("logical negation requires bool");
    } else if (argument != Type::integer && !(name == "-" && floating(argument)))
      return error("numeric unary operation requires Int64, or floating point for negation");
    types.result = types.operand = argument;
  } else {
    const bool equality = name == "==" || name == "!=";
    const bool comparison = equality || name == "<" || name == ">" || name == "<=" || name == ">=";
    std::vector<Type> values;
    for (const auto &type : arguments) if (type != Type::never) values.push_back(type);
    if (values.empty()) {
      types.operand = Type::never;
      types.result = comparison ? Type::boolean : Type::never;
      return types;
    }
    if (equality && (values.front() == Type::boolean || values.front().kind == Type::enumeration) &&
        std::ranges::all_of(values, [&](const auto &type) { return type == values.front(); })) types.operand = values.front();
    else if (comparison && values.size() == 2 && supplies_enum_code(values[0], values[1])) types.operand = values[1];
    else if (comparison && values.size() == 2 && supplies_enum_code(values[1], values[0])) types.operand = values[0];
    else {
      if (!std::all_of(values.begin(), values.end(), numeric)) return error("no applicable numeric operation '" + std::string(name) + "'");
      if (const auto common = common_value_type(values)) types.operand = *common;
      else return error("numeric operands have no lossless common type");
      if (name == "%" && floating(types.operand)) return error("remainder requires integer operands");
    }
    types.result = comparison ? Type{Type::boolean} : types.operand;
  }
  return types;
}

struct IntegerNumeral {
  std::uint64_t magnitude;
  bool negative;
};

inline std::optional<IntegerNumeral> integer_numeral(std::string_view spelling) {
  const bool negative = spelling.starts_with('-');
  if (negative) spelling.remove_prefix(1);
  std::uint64_t magnitude = 0;
  const auto parsed = std::from_chars(spelling.data(), spelling.data() + spelling.size(), magnitude);
  if (parsed.ec != std::errc{} || parsed.ptr != spelling.data() + spelling.size()) return {};
  return IntegerNumeral{magnitude, negative};
}

inline std::optional<std::uint64_t> integer_literal_bits(IntegerNumeral numeral, const Type &type) {
  const auto limit = type == Type::uint8 ? std::uint64_t{255} :
      type == Type::uint32 ? std::uint64_t{0xffffffff} :
      type == Type::integer ? std::uint64_t{INT64_MAX} + numeral.negative :
      std::numeric_limits<std::uint64_t>::max();
  if (numeral.magnitude > limit || (numeral.negative && type != Type::integer)) return {};
  return numeral.negative ? std::uint64_t{0} - numeral.magnitude : numeral.magnitude;
}

inline CheckedOperation numeric_literal(const Expression &expr, std::optional<Type> destination = {}) {
  using K = Expression::Kind;
  CheckedOperation operation;
  operation.type = destination.value_or(expr.kind == K::integer ? Type::integer : Type::float64);
  operation.scalar_literal = true;
  if (floating(operation.type)) {
    llvm::APFloat value(operation.type == Type::float32 ? llvm::APFloat::IEEEsingle() : llvm::APFloat::IEEEdouble());
    auto status = value.convertFromString(expr.text, llvm::APFloat::rmNearestTiesToEven);
    if (!status) {
      llvm::consumeError(status.takeError());
      fail(expr.at, "invalid floating literal");
    }
    if (!value.isFinite()) fail(expr.at, "floating literal is outside " + type_name(operation.type) + " range");
    operation.integer = value.bitcastToAPInt().getZExtValue();
  } else {
    const auto numeral = expr.kind == K::integer ? integer_numeral(expr.text) : std::nullopt;
    const auto bits = numeral ? integer_literal_bits(*numeral, operation.type) : std::nullopt;
    if (!bits) fail(expr.at, "integer literal is outside " + type_name(operation.type));
    operation.integer = *bits;
  }
  return operation;
}

} // namespace cod::language
