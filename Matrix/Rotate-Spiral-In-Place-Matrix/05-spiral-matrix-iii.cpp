/*
 * Spiral Matrix III
 * https://leetcode.com/problems/spiral-matrix-iii/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * You start at (rStart, cStart) facing east on a rows x cols grid. Walk in a clockwise
 * spiral (possibly outside the grid) and return the coordinates of the grid cells in the
 * order they are visited, until all rows * cols cells have been visited.
 *
 * Constraints: 1 <= rows, cols <= 100, 0 <= rStart < rows, 0 <= cStart < cols
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> spiralMatrixIII(int rows, int cols, int rStart, int cStart) {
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
        int rows = 1;
        int cols = 4;
        int rStart = 0;
        int cStart = 0;
        vector<vector<int>> expected = {{0,0},{0,1},{0,2},{0,3}};
        check<vector<vector<int>>>(1, sol.spiralMatrixIII(rows, cols, rStart, cStart), expected, false);
    }
    {  // Test 2
        int rows = 5;
        int cols = 6;
        int rStart = 1;
        int cStart = 4;
        vector<vector<int>> expected = {{1,4},{1,5},{2,5},{2,4},{2,3},{1,3},{0,3},{0,4},{0,5},{3,5},{3,4},{3,3},{3,2},{2,2},{1,2},{0,2},{4,5},{4,4},{4,3},{4,2},{4,1},{3,1},{2,1},{1,1},{0,1},{4,0},{3,0},{2,0},{1,0},{0,0}};
        check<vector<vector<int>>>(2, sol.spiralMatrixIII(rows, cols, rStart, cStart), expected, false);
    }
    summary();
    return 0;
}
