/*
 * Minimum Number of Days to Disconnect Island
 * https://leetcode.com/problems/minimum-number-of-days-to-disconnect-island/
 * Topic: Graphs  >  Pattern: Advanced Graph Algorithms
 *
 * A binary grid where an island is a maximal 4-directionally connected group of 1s. The
 * grid is connected if it has exactly one island. In one day you may change any single
 * land cell (1) to water (0). Return the minimum number of days to disconnect the grid.
 *
 * Constraints: 1 <= m, n <= 30
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDays(vector<vector<int>>& grid) {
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
        vector<vector<int>> grid = {{0,1,1,0},{0,1,1,0},{0,0,0,0}};
        int expected = 2;
        check<int>(1, sol.minDays(grid), expected, false);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,1}};
        int expected = 2;
        check<int>(2, sol.minDays(grid), expected, false);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,0,1}};
        int expected = 0;
        check<int>(3, sol.minDays(grid), expected, false);
    }
    summary();
    return 0;
}
