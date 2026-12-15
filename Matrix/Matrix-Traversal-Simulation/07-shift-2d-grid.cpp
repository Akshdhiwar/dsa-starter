/*
 * Shift 2D Grid
 * https://leetcode.com/problems/shift-2d-grid/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Given an m x n grid and an integer k, shift the grid k times. In one shift, element
 * grid[i][j] moves to grid[i][j+1]; the last element of a row moves to the first of the
 * next row; the bottom-right element moves to the top-left. Return the 2D grid after
 * applying shift operation k times.
 *
 * Constraints: 1 <= m <= 50, 1 <= n <= 50, -1000 <= grid[i][j] <= 1000, 0 <= k <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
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
        vector<vector<int>> grid = {{1,2,3},{4,5,6},{7,8,9}};
        int k = 1;
        vector<vector<int>> expected = {{9,1,2},{3,4,5},{6,7,8}};
        check<vector<vector<int>>>(1, sol.shiftGrid(grid, k), expected, false);
    }
    {  // Test 2
        vector<vector<int>> grid = {{3,8,1,9},{19,7,2,5},{4,6,11,10},{12,0,21,13}};
        int k = 4;
        vector<vector<int>> expected = {{12,0,21,13},{3,8,1,9},{19,7,2,5},{4,6,11,10}};
        check<vector<vector<int>>>(2, sol.shiftGrid(grid, k), expected, false);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,2,3},{4,5,6},{7,8,9}};
        int k = 9;
        vector<vector<int>> expected = {{1,2,3},{4,5,6},{7,8,9}};
        check<vector<vector<int>>>(3, sol.shiftGrid(grid, k), expected, false);
    }
    summary();
    return 0;
}
