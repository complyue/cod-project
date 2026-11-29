//===--- lang_seed_exits.hh - Complete entered-call outcomes ----------===//
#pragma once

#include <algorithm>
#include <cstddef>
#include <map>
#include <set>
#include <span>
#include <tuple>
#include <utility>
#include <vector>

namespace cod::language::seed {

// A reached call may resume normally, escape with a known failure, or have
// an unrepresented exit. Tests are positive and name only completed outcomes
// of a selected body or one exact callback attachment. No completion operation
// can request a source visit.
struct CallCompletions {
  struct Exit {
    enum Kind { normal, supplier_return, supplier_break, thrown, supplier_thrown, fatal, open, supplier_open } kind;
    size_t category = 0;
    auto operator<=>(const Exit &) const = default;
  };
  struct Subject {
    size_t body = 0;
    enum Kind { body_exit, attached_call_exit, formal_exit, forwarded_call_exit, receiver_exit } kind = body_exit;
    size_t attachment = 0;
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

  struct ReceiverApplication {
    size_t receiver, attachment;
    size_t first_rule, past_rule;
    bool group;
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

  // Bind each receiver to one original attachment. A native handoff reads
  // its literal's outcomes, and a forwarding call reads the selected next
  // receiver under the same attachment. The equations still close together.
  void bind_receivers(std::span<const ReceiverApplication> applications, std::vector<Rule> &rules) {
    if (applications.empty()) return;
    std::vector<const Test *> predicates(guards_.size());
    for (const auto &[test, guard] : tests_) predicates[guard] = &test;
    std::vector<bool> relative(guards_.size());
    for (Guard id = 1; id < guards_.size(); ++id) {
      const auto &gate = guards_[id];
      relative[id] = predicates[id]
          ? predicates[id]->subject.kind == Subject::formal_exit ||
            predicates[id]->subject.kind == Subject::forwarded_call_exit
          : relative[gate.left] || relative[gate.right];
    }
    std::vector<Guard> pending;
    for (const auto &application : applications) {
      std::map<Guard, Guard> bound;
      const auto mapped = [&](Guard guard) {
        return relative[guard] ? bound.at(guard) : guard;
      };
      const auto apply = [&](Guard root) {
        if (!relative[root] || bound.contains(root)) return mapped(root);
        pending.push_back(root);
        while (!pending.empty()) {
          const auto id = pending.back();
          if (const auto *predicate = predicates[id]) {
            auto replaced = *predicate;
            if (replaced.subject.kind == Subject::forwarded_call_exit) {
              replaced.subject.kind = Subject::receiver_exit;
              replaced.subject.attachment = application.attachment;
            } else if (replaced.subject == Subject{application.receiver, Subject::formal_exit}) {
              replaced.subject = {application.attachment};
              // Group failures bypass receiver catches. A full-scope block
              // supplies ordinary failures to the receiver instead.
              std::erase_if(replaced.alternatives, [&](const Exit &exit) {
                if (exit.kind == Exit::thrown || exit.kind == Exit::open) return application.group;
                if (exit.kind == Exit::supplier_thrown || exit.kind == Exit::supplier_open) return !application.group;
                return false;
              });
              for (auto &exit : replaced.alternatives) exit = delivered_exit(exit);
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
      const Subject receiver{application.receiver, Subject::receiver_exit, application.attachment};
      for (size_t i = application.first_rule; i < application.past_rule; ++i) {
        const auto exit = rules[i].result.second;
        const auto reached = apply(rules[i].guard);
        rules.push_back({{receiver, exit}, reached});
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
