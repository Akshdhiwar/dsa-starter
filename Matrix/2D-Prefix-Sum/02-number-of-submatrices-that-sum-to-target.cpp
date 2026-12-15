/*
 * Number of Submatrices that Sum to Target
 * https://leetcode.com/problems/number-of-submatrices-that-sum-to-target/
 * Topic: Matrix  >  Pattern: 2D Prefix Sum
 *
 * Given a matrix and a target, return the number of non-empty submatrices that sum to
 * target. A submatrix x1, y1, x2, y2 is the set of all cells matrix[x][y] with x1 <= x <=
 * x2 and y1 <= y <= y2.
 *
 * Constraints: 1 <= matrix.length <= 100, 1 <= matrix[0].length <= 100, -1000 <=
 * matrix[i][j] <= 1000, -10^8 <= target <= 10^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target) {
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
        vector<vector<int>> matrix = {{0,1,0},{1,1,1},{0,1,0}};
        int target = 0;
        int expected = 4;
        check<int>(1, sol.numSubmatrixSumTarget(matrix, target), expected, false);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,-1},{-1,1}};
        int target = 0;
        int expected = 5;
        check<int>(2, sol.numSubmatrixSumTarget(matrix, target), expected, false);
    }
    {  // Test 3
        vector<vector<int>> matrix = {{904}};
        int target = 0;
        int expected = 0;
        check<int>(3, sol.numSubmatrixSumTarget(matrix, target), expected, false);
    }
    summary();
    return 0;
}
