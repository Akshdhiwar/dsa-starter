/*
 * Count Unguarded Cells in the Grid
 * https://leetcode.com/problems/count-unguarded-cells-in-the-grid/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * You are given integers m and n for an m x n grid, and 2D arrays guards and walls with
 * [row, col] positions. A guard can see every cell in the four cardinal directions until
 * blocked by a wall or another guard. A cell is guarded if at least one guard can see it.
 * Return the number of unoccupied cells that are not guarded.
 *
 * Constraints: 1 <= m, n <= 10^5, 2 <= m * n <= 10^5, all guard and wall positions are
 * unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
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
        int m = 4;
        int n = 6;
        vector<vector<int>> guards = {{0,0},{1,1},{2,3}};
        vector<vector<int>> walls = {{0,1},{2,2},{1,4}};
        int expected = 7;
        check<int>(1, sol.countUnguarded(m, n, guards, walls), expected, false);
    }
    {  // Test 2
        int m = 3;
        int n = 3;
        vector<vector<int>> guards = {{1,1}};
        vector<vector<int>> walls = {{0,1},{1,0},{2,1},{1,2}};
        int expected = 4;
        check<int>(2, sol.countUnguarded(m, n, guards, walls), expected, false);
    }
    summary();
    return 0;
}
