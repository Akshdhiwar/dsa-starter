/*
 * Grid Game
 * https://leetcode.com/problems/grid-game/
 * Topic: Matrix  >  Pattern: Matrix Greedy & Counting
 *
 * You are given a 0-indexed 2D array grid of size 2 x n, where grid[r][c] is the number of
 * points at (r, c). Two robots both go from (0, 0) to (1, n-1), moving right or down. The
 * first robot moves and sets every cell it visits to 0; then the second robot moves and
 * collects the remaining points. The first robot minimizes the second robot's points; the
 * second maximizes them. Return the number of points the second robot collects.
 *
 * Constraints: grid.length == 2, 1 <= n <= 5*10^4, 1 <= grid[r][c] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long gridGame(vector<vector<int>>& grid) {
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
        vector<vector<int>> grid = {{2,5,4},{1,5,1}};
        long long expected = 4;
        check<long long>(1, sol.gridGame(grid), expected, false);
    }
    {  // Test 2
        vector<vector<int>> grid = {{3,3,1},{8,5,2}};
        long long expected = 4;
        check<long long>(2, sol.gridGame(grid), expected, false);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,3,1,15},{1,3,3,1}};
        long long expected = 7;
        check<long long>(3, sol.gridGame(grid), expected, false);
    }
    summary();
    return 0;
}
