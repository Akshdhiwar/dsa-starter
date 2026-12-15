/*
 * Maximum Frequency Stack
 * https://leetcode.com/problems/maximum-frequency-stack/
 * Topic: Stacks and Queues  >  Pattern: Stack & Queue Implementation
 *
 * Design a stack-like structure: push(val) pushes an integer, pop() removes and returns
 * the most frequent element; if there is a tie, the element closest to the top of the
 * stack is removed and returned.
 *
 * Constraints: 0 <= val <= 10^9, at most 2*10^4 calls, pop is called on a non-empty stack.
 */

#include <bits/stdc++.h>
using namespace std;

class FreqStack {
public:
    FreqStack() {
    }

    void push(int val) {
        // TODO: push val onto the stack
    }

    int pop() {
        // TODO: remove and return the most frequent element (ties: closest to the top)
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
    FreqStack fs;
    for (int v : {5, 7, 5, 7, 4, 5}) fs.push(v);
    check<int>(1, fs.pop(), 5);
    check<int>(2, fs.pop(), 7);
    check<int>(3, fs.pop(), 5);
    check<int>(4, fs.pop(), 4);
    summary();
    return 0;
}
