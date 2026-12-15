/*
 * N Queens
 * https://leetcode.com/problems/n-queens/
 * Topic: Backtracking  >  Pattern: Constraint Satisfaction (N-Queens, Sudoku)
 *
 * Place n queens on an n x n chessboard so that no two queens attack each other. Return
 * all distinct solutions in any order, where each solution is a board with 'Q' for a queen
 * and '.' for an empty space.
 *
 * Constraints: 1 <= n <= 9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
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
        int n = 4;
        vector<vector<string>> expected = {{".Q..","...Q","Q...","..Q."},{"..Q.","Q...","...Q",".Q.."}};
        check<vector<vector<string>>>(1, sol.solveNQueens(n), expected, true);
    }
    {  // Test 2
        int n = 1;
        vector<vector<string>> expected = {{"Q"}};
        check<vector<vector<string>>>(2, sol.solveNQueens(n), expected, true);
    }
    summary();
    return 0;
}
