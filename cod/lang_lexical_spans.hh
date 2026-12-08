//===--- lang_lexical_spans.hh - Private lexical span placements -----===//
#pragma once

#include "lang_checked_program.hh"

namespace cod::language {

// An offset has meaning only in its actual owner's live span. These
// lowering facts are derived once, from completed operations and call edges.
struct LexicalSpanFrame {
  bool owns_span = false;
  std::optional<size_t> incoming_owner;
  std::map<size_t, size_t> array_bindings;
  std::map<const Expression *, size_t> allocations;
  std::set<size_t> record_types;
  std::set<size_t> record_bindings;
  std::set<size_t> callback_owners;
  std::map<size_t, size_t> callback_bindings;
  const Expression *unrepresented_record_use = nullptr;
};

class LexicalSpanLayout {
  using Kind = Expression::Kind;
  using Allocator = CheckedOperation::OwnerAllocator;
  using Parents = std::map<const Expression *, const Expression *>;
  std::map<size_t, LexicalSpanFrame> frames_;

  static bool ordinary_scalar_procedure(const CheckedProgram &program, const CheckedInstance &instance) {
    const auto &method = program.methods.at(instance.method);
    return method.source->ordinary_procedure() && !method.source->symbolic && !method.source->operation &&
        !method.scope_inputs && !method.here_inputs() && !method.delayed_defer &&
        instance.result.mode == ResultMode::value && instance.result.type && scalar_type(*instance.result.type);
  }

  // An indexed view can be used as a scalar read or as the direct builtin
  // transfer's destination. It cannot escape into a reference slot or loan.
  static bool consumes_element(const Expression &use, const CheckedOperation &operation,
                               const Expression &element, bool transfer) {
    if (use.kind == Kind::typed_expression && operation.type == Type::void_type) return true;
    if (use.kind == Kind::block)
      return transfer && use.children.back().get() != &element;
    if (transfer) return false;
    if (use.kind == Kind::return_value || operation.builtin == BuiltinOperation::unary ||
        operation.builtin == BuiltinOperation::binary) return true;
    // Admitted span arrays have scalar elements. Ordinary construction
    // reads both operands before reserving storage in their owner's span.
    if (use.kind == Kind::make_object && operation.type.kind == Type::array &&
        !use.construction_reuser && use.children.size() == 2)
      return use.children.front().get() == &element || use.children.back().get() == &element;
    if (operation.native_call || operation.callee) {
      for (size_t i = 0; i < operation.arguments.size(); ++i)
        if (&operation.argument(use, i) == &element)
          return operation.arguments[i].mode == ArgumentMode::value &&
              scalar_type(operation.arguments[i].type);
    }
    return false;
  }

  static bool lends_array(const CheckedProgram &program, const Expression &call, const CheckedOperation &operation,
                          const Expression *array) {
    if (!operation.native_call) return false;
    const auto &native = program.native_operations.at(*operation.native_call);
    if (native.has_here() || native.inputs.size() != call.children.size()) return false;
    for (size_t i = 0; i < native.inputs.size(); ++i)
      if (call.children[i].get() == array)
        return native.inputs[i].type.kind == Type::array;
    return false;
  }

  static bool complete_frame(const CheckedProgram &program, const CheckedInstance &body,
                             LexicalSpanFrame &frame, const Expression *forwarded_array) {
    Parents parents;
    for (const auto &[expression, operation] : body.operations) {
      if (!operation.here_arguments.empty() || !operation.scope_here.empty() || operation.delayed_supplier_defer ||
          operation.invokes_handler || (operation.callee &&
              program.methods.at(program.instances.at(*operation.callee).method).scope_inputs))
        return false;
      for (const auto &child : expression->children) parents.emplace(child.get(), expression);
    }

    const auto parent = [&](const Expression *expression) -> const Expression * {
      const auto found = parents.find(expression);
      return found == parents.end() ? nullptr : found->second;
    };
    for (const auto &[expression, operation] : body.operations) {
      if (expression->kind != Kind::make_object || operation.type.kind != Type::array) continue;
      const auto &shape = program.arrays.at(operation.type.identity);
      const auto *declaration = parent(expression);
      if (!scalar_type(shape.element) || operation.readiness != PayloadReadiness::ready ||
          !declaration || declaration->kind != Kind::pointer || declaration->declaration_kind != "ref" ||
          !body.operations.contains(declaration) || !operation.extent_allocator ||
          operation.owners.size() != 1)
        return false;
      const auto owner = *operation.owners.begin();
      const auto allocator = operation.extent_allocator->kind;
      if (frame.incoming_owner ? owner != *frame.incoming_owner || allocator != Allocator::input
                               : owner != 0 || allocator != Allocator::lexical)
        return false;
      const auto &binding = body.operations.at(declaration);
      if (!binding.binding || body.frame.saved_reference_owners.contains(*binding.binding + 1) ||
          body.bindings.at(*binding.binding).value_binding || body.bindings.at(*binding.binding).nullable)
        return false;
      frame.array_bindings.emplace(*binding.binding, owner);
      frame.allocations.emplace(expression, owner);
    }
    if (frame.allocations.empty()) return false;
    for (const auto &[expression, operation] : body.operations) {
      if (operation.type.kind != Type::array) continue;
      if (frame.allocations.contains(expression) ||
          (expression->kind == Kind::pointer && operation.binding && frame.array_bindings.contains(*operation.binding)))
        continue;
      if (expression->kind != Kind::name || !operation.binding ||
          !frame.array_bindings.contains(*operation.binding)) return false;
      if (expression == forwarded_array) continue;
      const auto *use = parent(expression);
      if (!use) return false;
      const auto &selection = body.operations.at(use);
      if (lends_array(program, *use, selection, expression)) continue;
      if (use->children.front().get() != expression) return false;
      if (selection.builtin == BuiltinOperation::array_length) continue;
      const bool transfer = selection.builtin == BuiltinOperation::array_transfer;
      if (!transfer && use->kind != Kind::index) return false;
      const Expression *element = use, *consumer = parent(use);
      while (consumer && consumer->kind == Kind::grouped) {
        element = consumer;
        consumer = parent(consumer);
      }
      if (!consumer || !body.operations.contains(consumer) ||
          !consumes_element(*consumer, body.operations.at(consumer), *element, transfer)) return false;
    }
    if (frame.owns_span) prepare_graph_records(program, body, parents, frame);
    return true;
  }

  static bool local_record(const CheckedOperation &operation) {
    return operation.type.kind == Type::product && operation.view &&
        operation.owners.size() == 1 && *operation.owners.begin() == 0;
  }

  static void prepare_graph_records(const CheckedProgram &program, const CheckedInstance &body,
                                    const Parents &parents, LexicalSpanFrame &frame) {
    for (const auto &[expression, operation] : body.operations) {
      if (expression->kind != Kind::make_object || !local_record(operation)) continue;
      const auto &schema = program.schemas.at(operation.type.identity);
      // A self-linked schema closes the set of targets using the checked
      // nominal field identities. Every construction of that type in this
      // owner needs backing, including targets initially made with null edges.
      if (schema.bits || schema.owner_root_schema || schema.application ||
          !std::ranges::all_of(schema.fields, [&](const auto &field) {
            return field.stores_target() ? field.type == operation.type : scalar_type(field.type);
          })) continue;
      frame.record_types.insert(operation.type.identity);
    }
    if (frame.record_types.empty()) return;
    const auto selected = [&](const CheckedOperation &operation) {
      return local_record(operation) && frame.record_types.contains(operation.type.identity);
    };
    const auto parent = [&](const Expression *expression) -> const Expression * {
      const auto found = parents.find(expression);
      return found == parents.end() ? nullptr : found->second;
    };
    for (const auto &[expression, operation] : body.operations) {
      if (selected(operation)) {
        if (operation.binding) frame.record_bindings.insert(*operation.binding);
        switch (expression->kind) {
        case Kind::make_object: case Kind::pointer: case Kind::name:
        case Kind::field: case Kind::grouped: case Kind::rebind:
          break;
        default:
          frame.unrepresented_record_use = expression;
          return;
        }
        for (auto *use = parent(expression); use; use = parent(use)) {
          if (use->kind != Kind::deferred) continue;
          frame.unrepresented_record_use = expression;
          return;
        }
      }
      if (expression->kind != Kind::field || !operation.product_field || !operation.view || !scalar_type(operation.type) ||
          !selected(body.operations.at(expression->children.front().get()))) continue;
      // The existing scalar consumers load before any subsequent allocation.
      // A builtin transfer can instead retain its destination in the backing.
      auto *operand = expression;
      auto *use = parent(operand);
      while (use) {
        if (use->kind == Kind::case_arm && use->children.back().get() == operand) {
          operand = parent(use);
          if (!operand || operand->kind != Kind::case_expression) break;
          use = parent(operand);
          continue;
        }
        if (use->kind != Kind::grouped && (use->kind != Kind::block || use->children.back().get() != operand)) break;
        operand = use;
        use = parent(use);
      }
      if (operand && use && body.operations.contains(use)) {
        const auto &consumer = body.operations.at(use);
        if (consumes_element(*use, consumer, *operand, false) ||
            (use->kind == Kind::transfer && !consumer.callee &&
             (use->children.back().get() == operand || &ungrouped_expression(*operand) == expression))) continue;
      }
      frame.unrepresented_record_use = expression;
      return;
    }
  }

  using OwnerSite = std::pair<size_t, size_t>;
  using IncomingOwners = std::map<OwnerSite, std::vector<OwnerSite>>;

  static size_t written_owner(const CheckedInstance &caller, const Expression &call,
                              const CheckedOperation &operation, size_t role, std::optional<size_t> input) {
    if (role < operation.owner_arguments.size()) return operation.owner_arguments[role];
    if (!input || *input >= operation.arguments.size()) return null_target;
    const auto &actual = caller.operations.at(&operation.argument(call, *input));
    return actual.owners.size() == 1 ? *actual.owners.begin() : null_target;
  }

  static bool find_span_roots(const IncomingOwners &entries, OwnerSite site, std::set<OwnerSite> &active,
                             std::set<OwnerSite> &roots) {
    if (!site.second) {
      roots.insert(site);
      return true;
    }
    const auto found = entries.find(site);
    if (found == entries.end() || !active.insert(site).second) return false;
    const bool covered = std::ranges::all_of(found->second, [&](auto actual) {
      return find_span_roots(entries, actual, active, roots);
    });
    active.erase(site);
    return covered;
  }

  static bool receives_span(const IncomingOwners &entries, const std::set<OwnerSite> &roots,
                            OwnerSite site, std::map<OwnerSite, bool> &completed) {
    if (!site.second) return roots.contains(site);
    const auto [answer, fresh] = completed.try_emplace(site, false);
    if (!fresh) return answer->second;
    const auto found = entries.find(site);
    answer->second = found != entries.end() && std::ranges::all_of(found->second, [&](auto actual) {
      return receives_span(entries, roots, actual, completed);
    });
    return answer->second;
  }

  void prepare_callback_frames(const CheckedProgram &program, const std::set<size_t> &other_entries) {
    IncomingOwners entries;
    std::set<OwnerSite> demand;
    std::map<OwnerSite, std::set<size_t>> record_demands;
    for (const auto &caller : program.instances) {
      for (const auto &[expression, operation] : caller.operations) {
        if (operation.native_call) {
          for (size_t i = 0; i < operation.arguments.size(); ++i) {
            if (!operation.arguments[i].native_lexical_view) continue;
            const auto &actual = caller.operations.at(&operation.argument(*expression, i));
            if (actual.owners.size() != 1) continue;
            const OwnerSite site{caller.method, *actual.owners.begin()};
            demand.insert(site);
            if (actual.type.kind == Type::product)
              record_demands[site].insert(actual.type.identity);
          }
        }
        if (operation.callee) {
          const auto &target = program.instances.at(*operation.callee);
          const auto &definition = program.methods.at(target.method);
          if (other_entries.contains(*operation.callee) || !ordinary_scalar_procedure(program, target) ||
              definition.source->exporting || definition.source->c_linkage) continue;
          for (const auto &[owner, input] : target.frame.owners) {
            const auto role = null_target - 1 - owner;
            entries[{target.method, owner}].emplace_back(caller.method,
                written_owner(caller, *expression, operation, role, input));
          }
        }
        for (const auto &argument : operation.here_arguments) {
          const auto *body = std::get_if<CheckedOperation::SuppliedHere>(&argument);
          if (!body) continue;
          const auto &target = program.instances.at(body->instance);
          const auto &reception = *program.methods.at(target.method).scope_inputs->here_reception;
          // The managed native offer returns the sole outbound array. Its
          // received owner has the same origin as that prepared operand.
          if (operation.native_call && program.native_operations.at(*operation.native_call).returns_managed_array) {
            const auto &actual = caller.operations.at(&operation.argument(*expression, 1));
            entries[{target.method, null_target - 1}].emplace_back(caller.method, *actual.owners.begin());
          }
          for (size_t i = 0; i < body->owners.size(); ++i)
            entries[{target.method, null_target - 1 - (reception.owner_sources.size() + i)}].emplace_back(
                caller.method, body->owners[i]);
        }
      }
    }
    if (demand.empty()) return;
    std::set<OwnerSite> roots;
    for (const auto site : demand) {
      std::set<OwnerSite> active, selected;
      if (!find_span_roots(entries, site, active, selected)) continue;
      roots.insert(selected.begin(), selected.end());
      const auto records = record_demands.find(site);
      if (records == record_demands.end()) continue;
      for (const auto &root : selected) {
        auto &types = frames_[root.first].record_types;
        for (const auto record : records->second) {
          types.insert(record);
          for (const auto &field : program.schemas.at(record).fields)
            if (field.stores_target()) types.insert(field.type.identity);
        }
      }
    }
    for (const auto &[method, owner] : roots) {
      auto &frame = frames_[method];
      frame.owns_span = true;
      frame.callback_owners.insert(owner);
    }
    // An ordinary helper can use this convention when all its admitted
    // callers supply a span. Here activations forward their lexical origin.
    std::map<OwnerSite, bool> completed;
    for (const auto &[site, _] : entries)
      if (receives_span(entries, roots, site, completed))
        frames_[site.first].callback_owners.insert(site.second);
    for (const auto &body : program.instances) {
      const auto frame = frames_.find(body.method);
      if (frame == frames_.end()) continue;
      for (const auto &[expression, operation] : body.operations) {
        if (operation.type.kind == Type::array && operation.binding && operation.owners.size() == 1 &&
            frame->second.callback_owners.contains(*operation.owners.begin()))
          frame->second.callback_bindings.emplace(*operation.binding, *operation.owners.begin());
      }
      if (!frame->second.record_types.empty()) {
        Parents parents;
        for (const auto &[expression, operation] : body.operations)
          for (const auto &child : expression->children) parents.emplace(child.get(), expression);
        prepare_graph_records(program, body, parents, frame->second);
      }
    }
  }

public:
  void prepare(const CheckedProgram &program) {
    std::map<size_t, size_t> callers;
    std::set<size_t> other_entries;
    for (const auto &instance : program.instances) {
      for (const auto &[expression, operation] : instance.operations) {
        if (operation.callee) ++callers[*operation.callee];
        if (operation.function_value_entry) other_entries.insert(*operation.function_value_entry);
        if (operation.invokes_handler)
          for (const auto &arm : operation.invokes_handler->arms) other_entries.insert(arm.callee);
      }
    }
    prepare_callback_frames(program, other_entries);
    for (const auto &entry : program.native_entries) {
      const auto caller = *program.methods.at(entry.method).instance;
      const auto &body = program.instances.at(caller);
      if (!ordinary_scalar_procedure(program, body) || frames_.contains(entry.method)) continue;
      for (const auto &[expression, operation] : body.operations) {
        if (!operation.callee || expression->kind != Kind::call || expression->has_here_body()) continue;
        const auto callee = *operation.callee;
        const auto &nested = program.instances.at(callee);
        const auto &method = program.methods.at(nested.method);
        if (callee == caller || callers.at(callee) != 1 || other_entries.contains(callee) ||
            !ordinary_scalar_procedure(program, nested) || method.source->exporting || method.source->c_linkage ||
            frames_.contains(nested.method) || !nested.allocator_roles ||
            nested.frame.owners.size() != 1 || nested.allocator_roles->size() != 1)
          continue;
        const auto owner = nested.frame.owners.begin()->first;
        const auto role = *nested.allocator_roles->begin();
        if ((!operation.owner_arguments.empty() && operation.owner_arguments != std::vector<size_t>{0}) ||
            !operation.allocator_arguments || !operation.allocator_arguments->contains(role) ||
            operation.allocator_arguments->at(role).kind != Allocator::lexical ||
            operation.arguments.size() != nested.frame.inputs.size())
          continue;
        LexicalSpanFrame inner, outer;
        const Expression *actual = nullptr;
        inner.incoming_owner = owner;
        outer.owns_span = true;
        for (size_t i = 0; i < nested.frame.inputs.size(); ++i) {
          const auto &formal = nested.frame.inputs[i];
          const auto &place = nested.storage.at(formal.place);
          if (place.type.kind != Type::array) continue;
          if (actual || (formal.mode != ArgumentMode::borrowed_read && formal.mode != ArgumentMode::borrowed_ref) ||
              formal.binding_slot ||
              nested.frame.owners.at(owner) != i || operation.arguments.at(i).binding_slot ||
              operation.arguments.at(i).prepares_reference_owner) {
            actual = nullptr;
            break;
          }
          inner.array_bindings.emplace(place.binding, owner);
          actual = &operation.argument(*expression, i);
        }
        if (!actual || actual->kind != Kind::name || !body.operations.contains(actual) ||
            !body.operations.at(actual).binding || body.operations.at(actual).owners != std::set<size_t>{0} ||
            std::ranges::none_of(expression->children, [&](const auto &child) { return child.get() == actual; }) ||
            !complete_frame(program, body, outer, actual) ||
            !outer.array_bindings.contains(*body.operations.at(actual).binding) ||
            !complete_frame(program, nested, inner, nullptr))
          continue;
        frames_.emplace(entry.method, std::move(outer));
        frames_.emplace(nested.method, std::move(inner));
        break;
      }
    }
  }

  const LexicalSpanFrame *frame(size_t method) const {
    const auto found = frames_.find(method);
    return found == frames_.end() ? nullptr : &found->second;
  }
};

}  // namespace cod::language
