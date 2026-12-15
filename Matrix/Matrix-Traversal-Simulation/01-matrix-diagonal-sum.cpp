/*
 * Matrix Diagonal Sum
 * https://leetcode.com/problems/matrix-diagonal-sum/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Given a square matrix mat, return the sum of the matrix diagonals: the primary diagonal
 * plus the secondary diagonal, counting the center element only once.
 *
 * Constraints: n == mat.length == mat[i].length, 1 <= n <= 100, 1 <= mat[i][j] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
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
        vector<vector<int>> mat = {{1,2,3},{4,5,6},{7,8,9}};
        int expected = 25;
        check<int>(1, sol.diagonalSum(mat), expected, false);
    }
    {  // Test 2
        vector<vector<int>> mat = {{1,1,1,1},{1,1,1,1},{1,1,1,1},{1,1,1,1}};
        int expected = 8;
        check<int>(2, sol.diagonalSum(mat), expected, false);
    }
    {  // Test 3
        vector<vector<int>> mat = {{5}};
        int expected = 5;
        check<int>(3, sol.diagonalSum(mat), expected, false);
    }
    summary();
    return 0;
}
