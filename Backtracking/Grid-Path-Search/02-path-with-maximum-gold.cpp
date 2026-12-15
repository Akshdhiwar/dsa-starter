/*
 * Path with Maximum Gold
 * https://leetcode.com/problems/path-with-maximum-gold/
 * Topic: Backtracking  >  Pattern: Grid & Path Search
 *
 * In a gold mine grid, grid[i][j] is the gold in that cell (0 if empty). Start and stop
 * collecting from any cell with gold; each step moves one cell up/down/left/right, you
 * cannot visit a cell more than once and cannot enter a cell with 0 gold. Return the
 * maximum gold you can collect.
 *
 * Constraints: 1 <= m, n <= 15, 0 <= grid[i][j] <= 100, at most 25 cells contain gold.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int getMaximumGold(vector<vector<int>>& grid) {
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
        vector<vector<int>> grid = {{0,6,0},{5,8,7},{0,9,0}};
        int expected = 24;
        check<int>(1, sol.getMaximumGold(grid), expected, false);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,0,7},{2,0,6},{3,4,5},{0,3,0},{9,0,20}};
        int expected = 28;
        check<int>(2, sol.getMaximumGold(grid), expected, false);
    }
    summary();
    return 0;
}
