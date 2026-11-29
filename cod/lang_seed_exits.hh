//===--- lang_seed_exits.hh - Complete entered-call outcomes ----------===//
#pragma once

#include <algorithm>
#include <cstddef>
#include <map>
#include <optional>
#include <set>
#include <span>
#include <tuple>
#include <utility>
#include <variant>
#include <vector>

namespace cod::language::seed {

// A reached call may resume normally, escape with a known failure, or have
// an unrepresented exit. Tests are positive and name only completed outcomes
// of a selected body, an entered call or a relative here input. No completion
// operation can request a source visit.
struct CallCompletions {
  struct Exit {
    enum Kind { normal, supplier_return, supplier_break, thrown, supplier_thrown, fatal, open, supplier_open } kind;
    size_t category = 0;
    // Protected transfers name the receiver's input until the call that
    // actually attached that descriptor. A literal has no receiver ordinal.
    std::optional<size_t> input = {};
    auto operator<=>(const Exit &) const = default;
  };
  struct Subject {
    size_t body = 0;
    enum Kind { body_exit, formal_exit, call_exit, receiver_exit } kind = body_exit;
    // Formal ordinal for formal_exit, application ID for call/receiver exits.
    // The zero application denotes the body-wide conservative inputs.
    size_t context = 0;
    auto operator<=>(const Subject &) const = default;
  };
  using Fact = std::pair<Subject, Exit>;
  struct Test {
    Subject subject;
    std::vector<Exit> alternatives;
    auto operator<=>(const Test &) const = default;
  };
  using Guard = size_t;
  struct Rule {
    Fact result;
    Guard guard = 0;
  };

  struct Attached {
    size_t body;
    bool group;
    auto operator<=>(const Attached &) const = default;
  };
  struct Forwarded { size_t input; };
  using Actual = std::variant<Attached, Forwarded>;
  struct EnteredCall {
    size_t caller, receiver;
    std::vector<Actual> actuals;
  };
  struct BodyRules {
    size_t first, past;
    std::span<const size_t> calls;
  };

  struct Completed {
    std::vector<bool> guards;
    bool reached(Guard guard) const { return !guard || guards.at(guard); }
  };

  Guard test(Test test) {
    if (const auto prior = tests_.find(test); prior != tests_.end()) return prior->second;
    const auto id = guards_.size();
    guards_.push_back({});
    tests_.emplace(std::move(test), id);
    return id;
  }

  Guard both(Guard left, Guard right) {
    if (!left || left == right) return right;
    if (!right) return left;
    return combine(left, right, true);
  }

  Guard either(Guard left, Guard right) {
    if (!left || !right) return 0;
    if (left == right) return left;
    return combine(left, right, false);
  }

  // Specialize the frozen body rules by the entire incoming descriptor list.
  // An application records static origins. A call maps protected results
  // through its own actuals, which distinguish local and forwarded instances.
  void bind_receivers(std::span<const EnteredCall> calls, std::span<const BodyRules> bodies,
                      const std::set<size_t> &categories, std::vector<Rule> &rules) {
    if (calls.empty()) return;
    const auto original_guards = guards_.size();
    std::vector<const Test *> predicates(original_guards);
    for (const auto &[test, guard] : tests_) predicates[guard] = &test;
    std::vector<bool> relative(original_guards);
    for (Guard id = 1; id < original_guards; ++id) {
      const auto &gate = guards_[id];
      relative[id] = predicates[id]
          ? predicates[id]->subject.kind == Subject::formal_exit || predicates[id]->subject.kind == Subject::call_exit
          : relative[gate.left] || relative[gate.right];
    }

    using Bindings = std::vector<std::optional<Attached>>;
    using Application = std::pair<size_t, Bindings>;
    std::vector<Application> applications;
    std::map<Application, size_t> ids;
    const auto bind_call = [&](size_t id, size_t parent, const Bindings &incoming) {
      const auto &call = calls[id];
      Bindings applied;
      for (const auto &actual : call.actuals) {
        if (const auto *literal = std::get_if<Attached>(&actual)) applied.emplace_back(*literal);
        else if (incoming.empty()) applied.emplace_back(std::nullopt);
        else applied.push_back(incoming.at(std::get<Forwarded>(actual).input));
      }
      Subject receiver{call.receiver};
      if (std::ranges::any_of(applied, [](const auto &actual) { return actual.has_value(); })) {
        const auto [application, added] = ids.try_emplace({call.receiver, applied}, applications.size() + 1);
        if (added) applications.emplace_back(call.receiver, std::move(applied));
        receiver = {call.receiver, Subject::receiver_exit, application->second};
      }
      const Subject result{id, Subject::call_exit, parent};
      const auto forward = [&](Exit before, Exit after) {
        rules.push_back({{result, after}, test({receiver, {before}})});
      };
      for (const auto kind : {Exit::normal, Exit::fatal, Exit::open}) forward({kind}, {kind});
      for (const auto category : categories) forward({Exit::thrown, category}, {Exit::thrown, category});

      for (size_t input = 0; input < call.actuals.size(); ++input) {
        const auto *forwarded = std::get_if<Forwarded>(&call.actuals[input]);
        const auto deliver = [&](Exit exit) {
          if (forwarded) {
            auto remapped = exit;
            remapped.input = forwarded->input;
            forward(exit, remapped);
          } else {
            auto local = delivered_exit(exit);
            local.input.reset();
            if (local.kind == Exit::supplier_break) local.kind = Exit::normal;
            forward(exit, local);
          }
        };
        for (const auto kind : {Exit::supplier_return, Exit::supplier_break, Exit::supplier_open})
          deliver({kind, 0, input});
        for (const auto category : categories) deliver({Exit::supplier_thrown, category, input});
      }
    };

    for (size_t id = 0; id < calls.size(); ++id) bind_call(id, 0, {});
    std::vector<Guard> pending;
    for (size_t i = 0; i < applications.size(); ++i) {
      const auto [receiver, incoming] = applications[i];
      const size_t application = i + 1;
      const auto &body = bodies[receiver];
      for (const auto id : body.calls) bind_call(id, application, incoming);

      std::map<Guard, Guard> bound;
      const auto mapped = [&](Guard guard) { return relative[guard] ? bound.at(guard) : guard; };
      const auto apply = [&](Guard root) {
        if (!relative[root] || bound.contains(root)) return mapped(root);
        pending.push_back(root);
        while (!pending.empty()) {
          const auto id = pending.back();
          if (const auto *predicate = predicates[id]) {
            auto replaced = *predicate;
            auto &source = replaced.subject;
            if (source.kind == Subject::call_exit && calls[source.body].caller == receiver) {
              source.context = application;
            } else if (source.kind == Subject::formal_exit && source.body == receiver) {
              if (const auto &literal = incoming.at(source.context)) {
                source = {literal->body};
                // An ordinary failure reaches receiver catches. A group
                // failure remains protected up to the attaching call.
                std::erase_if(replaced.alternatives, [&](const Exit &exit) {
                  if (exit.kind == Exit::thrown || exit.kind == Exit::open) return literal->group;
                  if (exit.kind == Exit::supplier_thrown || exit.kind == Exit::supplier_open) return !literal->group;
                  return false;
                });
                for (auto &exit : replaced.alternatives) exit = delivered_exit(exit);
              }
            }
            bound.emplace(id, test(std::move(replaced)));
          } else {
            const auto gate = guards_[id];
            if (relative[gate.left] && !bound.contains(gate.left)) {
              pending.push_back(gate.left);
              continue;
            }
            if (relative[gate.right] && !bound.contains(gate.right)) {
              pending.push_back(gate.right);
              continue;
            }
            const auto left = mapped(gate.left), right = mapped(gate.right);
            bound.emplace(id, gate.both ? both(left, right) : either(left, right));
          }
          pending.pop_back();
        }
        return mapped(root);
      };

      const Subject result{receiver, Subject::receiver_exit, application};
      for (size_t rule = body.first; rule < body.past; ++rule) {
        const auto exit = rules[rule].result.second;
        const auto reached = apply(rules[rule].guard);
        rules.push_back({{result, exit}, reached});
      }
      // An uncovered receiver path can still have invoked its group. Keep
      // that ambiguity without consuming a forwarded transfer locally.
      const auto open = test({result, {{Exit::open}}});
      for (size_t input = 0; input < incoming.size(); ++input)
        if (incoming[input] && incoming[input]->group)
          for (const auto kind : {Exit::supplier_return, Exit::supplier_break}) {
            const auto transfers = test({{incoming[input]->body}, {{kind}}});
            rules.push_back({{result, {kind, 0, input}}, both(open, transfers)});
          }
    }
  }

  Completed complete(std::span<const Rule> rules) const {
    Completed completed{std::vector<bool>(guards_.size())};
    std::vector<Guard> pending_guards;
    std::vector<Fact> pending_exits;
    std::set<Fact> exits;
    const auto publish_guard = [&](Guard guard) {
      if (completed.guards[guard]) return;
      completed.guards[guard] = true;
      pending_guards.push_back(guard);
    };
    const auto publish_exit = [&](Fact fact) {
      if (exits.insert(fact).second) pending_exits.push_back(fact);
    };

    std::map<Fact, std::vector<Guard>> exit_tests;
    for (const auto &[test, guard] : tests_)
      for (const auto exit : test.alternatives) exit_tests[{test.subject, exit}].push_back(guard);
    std::vector<std::vector<Fact>> guarded_exits(guards_.size());
    for (const auto &rule : rules) guarded_exits[rule.guard].push_back(rule.result);
    std::vector<unsigned char> remaining(guards_.size());
    std::vector<std::vector<Guard>> users(guards_.size());
    for (Guard id = 1; id < guards_.size(); ++id) {
      const auto &gate = guards_[id];
      if (!gate.left) continue;
      remaining[id] = gate.both ? 2 : 1;
      users[gate.left].push_back(id);
      users[gate.right].push_back(id);
    }

    publish_guard(0);
    size_t next_guard = 0, next_exit = 0;
    while (next_guard < pending_guards.size() || next_exit < pending_exits.size()) {
      while (next_guard < pending_guards.size()) {
        const auto guard = pending_guards[next_guard++];
        for (const auto fact : guarded_exits[guard]) publish_exit(fact);
        for (const auto user : users[guard])
          if (remaining[user] && --remaining[user] == 0) publish_guard(user);
      }
      while (next_exit < pending_exits.size()) {
        const auto found = exit_tests.find(pending_exits[next_exit++]);
        if (found == exit_tests.end()) continue;
        for (const auto guard : found->second) publish_guard(guard);
      }
    }
    return completed;
  }

private:
  static Exit delivered_exit(Exit exit) {
    if (exit.kind == Exit::supplier_thrown) exit.kind = Exit::thrown;
    if (exit.kind == Exit::supplier_open) exit.kind = Exit::open;
    return exit;
  }

  struct Gate {
    Guard left = 0, right = 0;
    bool both = false;
  };
  std::vector<Gate> guards_{1};
  std::map<Test, Guard> tests_;
  std::map<std::tuple<Guard, Guard, bool>, Guard> combinations_;

  Guard combine(Guard left, Guard right, bool both) {
    if (left > right) std::swap(left, right);
    const auto [node, added] = combinations_.try_emplace({left, right, both}, guards_.size());
    if (added) guards_.push_back({left, right, both});
    return node->second;
  }
};

} // namespace cod::language::seed
