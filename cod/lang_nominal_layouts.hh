//===--- lang_nominal_layouts.hh - Concrete generic data layouts ----------===//
#pragma once

#include "lang_checked_program.hh"

namespace cod::language::seed {

// The completed schema table is append-only. A demand either publishes all of
// its new layouts or leaves the table untouched.
class NominalLayouts {
  using Family = std::pair<Type::Kind, size_t>;
  using Key = std::pair<Family, std::vector<std::pair<Type::Kind, size_t>>>;
  CheckedProgram &program_;
  std::map<Key, size_t> completed_;
  static constexpr size_t expansion_limit = 128;

  struct Demand {
    std::map<Key, size_t> identities;
    std::deque<CheckedSchema> schemas;
    std::deque<CheckedSum> sums;
    std::set<Family> active_templates;
  };

  const CheckedSchema &schema(Demand &demand, size_t id) const {
    if (id < program_.schemas.size()) return program_.schemas.at(id);
    return demand.schemas.at(id - program_.schemas.size());
  }

  bool inline_bits(const Type &type, Demand &demand, const Location &at) const {
    if (type.kind == Type::sum && type.identity >= program_.sums.size()) {
      const auto &layout = demand.sums.at(type.identity - program_.sums.size());
      if (!layout.application) fail(at, "recursive inline generic sum layout");
      return true;
    }
    if (type.kind != Type::product) return program_.bits_payload(type);
    const auto &layout = schema(demand, type.identity);
    if (!layout.layout_checked) fail(at, "recursive inline generic product layout");
    return layout.bits;
  }

  Type finish_type(Type type, std::span<const Type> arguments, Demand &demand, const Location &at, size_t depth) {
    if (type.kind == Type::parameter) return arguments[type.identity];
    if (!nominal_application(type)) return type;
    if (depth == expansion_limit) implementation_gap(at, "growing generic data layout");
    const bool sum = type.kind == Type::sum_application;
    const auto &source = *(sum ? program_.sum_templates.at(type.identity).source
                               : program_.product_templates.at(type.identity).source);
    if (type.parameters.size() != source.type_parameters.size())
      fail(at, "wrong number of type arguments for '" + type.name + "'");

    const Family family{type.kind, type.identity};
    Key key{family, {}};
    key.second.reserve(type.parameters.size());
    for (auto &argument : type.parameters) {
      argument = finish_type(std::move(argument), arguments, demand, at, depth + 1);
      if (!scalar_type(argument) && argument.kind != Type::product && argument.kind != Type::sum &&
          argument.kind != Type::array)
        implementation_gap(at, "generic data needs a concrete scalar or nominal type argument");
      key.second.emplace_back(argument.kind, argument.identity);
    }
    const auto name = type_name(type);
    const auto kind = sum ? Type::sum : Type::product;
    if (const auto found = completed_.find(key); found != completed_.end())
      return {kind, name, found->second};
    if (const auto found = demand.identities.find(key); found != demand.identities.end())
      return {kind, name, found->second};

    if (!demand.active_templates.insert(family).second)
      implementation_gap(at, "recursive generic data changes its type arguments");
    const auto id = sum ? program_.sums.size() + demand.sums.size() : program_.schemas.size() + demand.schemas.size();
    demand.identities.emplace(std::move(key), id);
    if (sum) finish_sum(type, demand, depth);
    else finish_product(type, demand, depth);
    demand.active_templates.erase(family);
    return {kind, name, id};
  }

  void finish_sum(const Type &type, Demand &demand, size_t depth) {
    const auto &declaration = program_.sum_templates.at(type.identity);
    auto &layout = demand.sums.emplace_back(CheckedSum{declaration.source, {}, false, declaration.module});
    for (const auto &alternative : declaration.alternatives) {
      auto &fields = layout.alternatives.emplace_back(CheckedSum::Alternative{alternative.source, {}}).fields;
      for (const auto &field : alternative.fields) {
        auto member = finish_type(field.type, type.parameters, demand, field.source->at, depth + 1);
        if (!inline_bits(member, demand, field.source->at))
          implementation_gap(field.source->at, "generic sum payload requires a finite bits value");
        fields.push_back({field.source, std::move(member), field.storage});
      }
    }
    layout.application = type;
  }

  void finish_product(const Type &type, Demand &demand, size_t depth) {
    const auto &declaration = program_.product_templates.at(type.identity);
    auto &layout = demand.schemas.emplace_back(CheckedSchema{declaration.source, {}, true});
    layout.application = type;
    layout.fields.reserve(declaration.fields.size());
    for (const auto &field : declaration.fields) {
      auto member = finish_type(field.type, type.parameters, demand, field.source->at, depth + 1);
      if (field.storage == PlaceKind::value) {
        if (!inline_bits(member, demand, field.source->at))
          implementation_gap(field.source->at, "generic inline field requires a finite bits payload");
      } else {
        const bool product = member.kind == Type::product && !schema(demand, member.identity).lexical_builder;
        const bool bits_sum = member.kind == Type::sum && inline_bits(member, demand, field.source->at);
        if (!product && !bits_sum && member.kind != Type::array && !scalar_type(member))
          implementation_gap(field.source->at, "generic reference field requires an admitted concrete target");
        layout.bits = false;
      }
      layout.fields.push_back({field.source, std::move(member), field.storage});
    }
    layout.layout_checked = true;
  }

public:
  explicit NominalLayouts(CheckedProgram &program) : program_(program) {}

  Type resolve(const Type &type, const Location &at) {
    if (!nominal_application(type)) return type;
    Demand demand;
    auto result = finish_type(type, {}, demand, at, 0);
    for (auto &schema : demand.schemas) program_.schemas.push_back(std::move(schema));
    for (auto &sum : demand.sums) program_.sums.push_back(std::move(sum));
    completed_.merge(demand.identities);
    return result;
  }
};

} // namespace cod::language::seed
