/*
 * Spiral Matrix
 * https://leetcode.com/problems/spiral-matrix/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * Given an m x n matrix, return all elements of the matrix in spiral order.
 *
 * Constraints: 1 <= m, n <= 10, -100 <= matrix[i][j] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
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
        vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
        vector<int> expected = {1,2,3,6,9,8,7,4,5};
        check<vector<int>>(1, sol.spiralOrder(matrix), expected, false);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};
        vector<int> expected = {1,2,3,4,8,12,11,10,9,5,6,7};
        check<vector<int>>(2, sol.spiralOrder(matrix), expected, false);
    }
    summary();
    return 0;
}
