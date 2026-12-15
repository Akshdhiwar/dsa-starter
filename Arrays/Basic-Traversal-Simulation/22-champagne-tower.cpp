/*
 * Champagne Tower
 * https://leetcode.com/problems/champagne-tower/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Glasses are stacked in a pyramid (1 glass in row 0, 2 in row 1, ...). Pour `poured` cups
 * into the top glass; any excess flows equally to the two glasses below. Return how full
 * the glass at (query_row, query_glass) is (at most 1).
 *
 * Constraints: 0 <= poured <= 10^9, 0 <= query_glass <= query_row < 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double champagneTower(int poured, int query_row, int query_glass) {
        // TODO: write your logic here
        return {};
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
    Solution sol;
    {  // Test 1
        int poured = 1;
        int query_row = 1;
        int query_glass = 1;
        double expected = 0.0;
        check<double>(1, sol.champagneTower(poured, query_row, query_glass), expected, false);
    }
    {  // Test 2
        int poured = 2;
        int query_row = 1;
        int query_glass = 1;
        double expected = 0.5;
        check<double>(2, sol.champagneTower(poured, query_row, query_glass), expected, false);
    }
    {  // Test 3
        int poured = 100000009;
        int query_row = 33;
        int query_glass = 17;
        double expected = 1.0;
        check<double>(3, sol.champagneTower(poured, query_row, query_glass), expected, false);
    }
    summary();
    return 0;
}
