/*
 * Design HashSet
 * https://leetcode.com/problems/design-hashset/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Design a HashSet without using any built-in hash table libraries. Implement MyHashSet:
 * void add(int key), void remove(int key), bool contains(int key).
 *
 * Constraints: 0 <= key <= 10^6, at most 10^4 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class MyHashSet {
public:
    MyHashSet() {
        // TODO: write your logic here
    }

    void add(int key) {
    }

    void remove(int key) {
    }

    bool contains(int key) {
        return false;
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
    int t = 0;
    MyHashSet s;
    s.add(1);
    s.add(2);
    check<bool>(++t, s.contains(1), true);
    check<bool>(++t, s.contains(3), false);
    s.add(2);
    check<bool>(++t, s.contains(2), true);
    s.remove(2);
    check<bool>(++t, s.contains(2), false);
    s.add(1000000);
    check<bool>(++t, s.contains(1000000), true);
    summary();
    return 0;
}
