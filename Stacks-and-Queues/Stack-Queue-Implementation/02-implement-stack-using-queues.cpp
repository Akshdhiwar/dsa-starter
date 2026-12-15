/*
 * Implement Stack Using Queues
 * https://leetcode.com/problems/implement-stack-using-queues/
 * Topic: Stacks and Queues  >  Pattern: Stack & Queue Implementation
 *
 * Implement a LIFO stack using only queues. MyStack: push(x), pop(), top(), empty().
 *
 * Constraints: 1 <= x <= 9, at most 100 calls; pop/top are valid.
 */

#include <bits/stdc++.h>
using namespace std;

class MyStack {
public:
    MyStack() {
    }

    void push(int x) {
        // TODO: push element x onto the stack
    }

    int pop() {
        // TODO: remove and return the top element
        return 0;
    }

    int top() {
        // TODO: return the top element
        return 0;
    }

    bool empty() {
        // TODO: return whether the stack is empty
        return true;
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
    MyStack st;
    st.push(1);
    st.push(2);
    check<int>(1, st.top(), 2);
    check<int>(2, st.pop(), 2);
    check<bool>(3, st.empty(), false);
    st.push(3);
    check<int>(4, st.pop(), 3);
    check<int>(5, st.pop(), 1);
    check<bool>(6, st.empty(), true);
    summary();
    return 0;
}
