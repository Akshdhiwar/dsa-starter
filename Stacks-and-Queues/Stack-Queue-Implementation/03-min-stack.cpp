/*
 * Min Stack
 * https://leetcode.com/problems/min-stack/
 * Topic: Stacks and Queues  >  Pattern: Stack & Queue Implementation
 *
 * Design a stack supporting push, pop, top and retrieving the minimum element, each in
 * O(1) time.
 *
 * Constraints: -2^31 <= val <= 2^31 - 1, pop/top/getMin are called on non-empty stacks.
 */

#include <bits/stdc++.h>
using namespace std;

class MinStack {
public:
    MinStack() {
    }

    void push(int val) {
        // TODO: push val onto the stack
    }

    void pop() {
        // TODO: remove the top element
    }

    int top() {
        // TODO: return the top element
        return 0;
    }

    int getMin() {
        // TODO: return the minimum element in the stack in O(1)
        return 0;
    }
};


// ============================ TEST HARNESS (no need to edit) ============================
static int g_pass = 0, g_total = 0;

template <class T> string show(const T& v);
inline string show(const string& s) { return "\"" + s + "\""; }
inline string show(const char* s) { return string("\"") + s + "\""; }
inline string show(char c) { return string("'") + c + "'"; }
inline string show(bool b) { return b ? "true" : "false"; }
template <class A, class B> string show(const pair<A, B>& p) { return "(" + show(p.first) + ", " + show(p.second) + ")"; }
template <class T, class = decltype(begin(declval<const T&>()))>
string showSeq(const T& v) {
    string r = "[";
    bool first = true;
    for (const auto& x : v) { if (!first) r += ", "; first = false; r += show(x); }
    return r + "]";
}
template <class T> typename enable_if<is_arithmetic<T>::value, string>::type showImpl(const T& v) { return to_string(v); }
template <class T> typename enable_if<!is_arithmetic<T>::value, string>::type showImpl(const T& v) { return showSeq(v); }
template <class T> string show(const T& v) { return showImpl(v); }
template <class T> void normalize(T&) {}
template <class T> void normalize(vector<T>& v) { for (auto& x : v) normalize(x); sort(v.begin(), v.end()); }

template <class T>
void check(int id, T got, T expected, bool unordered = false) {
    if (unordered) { normalize(got); normalize(expected); }
    ++g_total;
    bool ok = (got == expected);
    if (ok) ++g_pass;
    cout << "Test " << id << ": " << (ok ? "PASS" : "FAIL") << "\n";
    if (!ok) cout << "   expected: " << show(expected) << "\n   got     : " << show(got) << "\n";
}
inline void summary() { cout << "\n" << g_pass << "/" << g_total << " tests passed\n"; }


int main() {
    MinStack ms;
    ms.push(-2);
    ms.push(0);
    ms.push(-3);
    check<int>(1, ms.getMin(), -3);
    ms.pop();
    check<int>(2, ms.top(), 0);
    check<int>(3, ms.getMin(), -2);
    ms.push(-5);
    check<int>(4, ms.getMin(), -5);
    ms.pop();
    check<int>(5, ms.getMin(), -2);
    summary();
    return 0;
}
