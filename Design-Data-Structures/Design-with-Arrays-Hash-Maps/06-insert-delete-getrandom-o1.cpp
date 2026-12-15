/*
 * Insert Delete Get Random O(1)
 * https://leetcode.com/problems/insert-delete-getrandom-o1/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Implement RandomizedSet: bool insert(int val) inserts val if absent (true if inserted);
 * bool remove(int val) removes val if present (true if removed); int getRandom() returns a
 * random element, each element with equal probability. Each function must run in average
 * O(1).
 *
 * Constraints: -2^31 <= val <= 2^31 - 1, getRandom is called only when the set is non-
 * empty.
 */

#include <bits/stdc++.h>
using namespace std;

class RandomizedSet {
public:
    RandomizedSet() {
        // TODO: write your logic here
    }

    bool insert(int val) {
        return false;
    }

    bool remove(int val) {
        return false;
    }

    int getRandom() {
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
    int t = 0;
    RandomizedSet rs;
    check<bool>(++t, rs.insert(1), true);
    check<bool>(++t, rs.remove(2), false);
    check<bool>(++t, rs.insert(2), true);
    { int r = rs.getRandom(); check<bool>(++t, r == 1 || r == 2, true); }
    check<bool>(++t, rs.remove(1), true);
    check<bool>(++t, rs.insert(2), false);
    check<int>(++t, rs.getRandom(), 2);
    // all elements should eventually be returned
    RandomizedSet r2;
    r2.insert(10); r2.insert(20); r2.insert(30);
    set<int> seen;
    for (int i = 0; i < 500; ++i) seen.insert(r2.getRandom());
    check<set<int>>(++t, seen, {10, 20, 30});
    summary();
    return 0;
}
