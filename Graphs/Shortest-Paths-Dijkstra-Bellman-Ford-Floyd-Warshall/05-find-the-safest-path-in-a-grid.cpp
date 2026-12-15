/*
 * Find the Safest Path in a Grid
 * https://leetcode.com/problems/find-the-safest-path-in-a-grid/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * grid[r][c] = 1 is a thief, 0 is empty. The safeness of a cell is its Manhattan distance
 * to the nearest thief. The safeness of a path is the minimum safeness over its cells.
 * Moving 4-directionally from (0,0) to (n-1,n-1), return the maximum safeness of any path.
 *
 * Constraints: 1 <= n <= 400, at least one thief exists.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumSafenessFactor(vector<vector<int>>& grid) {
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
        vector<vector<int>> grid = {{1,0,0},{0,0,0},{0,0,1}};
        int expected = 0;
        check<int>(1, sol.maximumSafenessFactor(grid), expected, false);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0,0,1},{0,0,0},{0,0,0}};
        int expected = 2;
        check<int>(2, sol.maximumSafenessFactor(grid), expected, false);
    }
    {  // Test 3
        vector<vector<int>> grid = {{0,0,0,1},{0,0,0,0},{0,0,0,0},{1,0,0,0}};
        int expected = 2;
        check<int>(3, sol.maximumSafenessFactor(grid), expected, false);
    }
    summary();
    return 0;
}
