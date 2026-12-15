/*
 * Longest Increasing Path In a Matrix
 * https://leetcode.com/problems/longest-increasing-path-in-a-matrix/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Given an m x n integer matrix, return the length of the longest strictly increasing
 * path. From each cell you may move left, right, up or down (no diagonals, no wrap-
 * around).
 *
 * Constraints: 1 <= m, n <= 200, 0 <= matrix[i][j] <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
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
        vector<vector<int>> matrix = {{9,9,4},{6,6,8},{2,1,1}};
        int expected = 4;
        check<int>(1, sol.longestIncreasingPath(matrix), expected, false);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{3,4,5},{3,2,6},{2,2,1}};
        int expected = 4;
        check<int>(2, sol.longestIncreasingPath(matrix), expected, false);
    }
    {  // Test 3
        vector<vector<int>> matrix = {{1}};
        int expected = 1;
        check<int>(3, sol.longestIncreasingPath(matrix), expected, false);
    }
    summary();
    return 0;
}
