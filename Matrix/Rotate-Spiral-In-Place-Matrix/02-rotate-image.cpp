/*
 * Rotate Image
 * https://leetcode.com/problems/rotate-image/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * You are given an n x n 2D matrix representing an image. Rotate the image by 90 degrees
 * (clockwise) in place; do not allocate another 2D matrix.
 *
 * Constraints: n == matrix.length == matrix[i].length, 1 <= n <= 20, -1000 <= matrix[i][j]
 * <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        // TODO: write your logic here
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
        vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
        sol.rotate(matrix);
        vector<vector<int>> expected = {{7,4,1},{8,5,2},{9,6,3}};
        check<vector<vector<int>>>(1, matrix, expected, false);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{5,1,9,11},{2,4,8,10},{13,3,6,7},{15,14,12,16}};
        sol.rotate(matrix);
        vector<vector<int>> expected = {{15,13,2,5},{14,3,4,1},{12,6,8,9},{16,7,10,11}};
        check<vector<vector<int>>>(2, matrix, expected, false);
    }
    summary();
    return 0;
}
