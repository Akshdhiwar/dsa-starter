/*
 * Convert 1D Array Into 2D Array
 * https://leetcode.com/problems/convert-1d-array-into-2d-array/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Given a 0-indexed 1D array original and two integers m and n, create an m x n 2D array
 * using the elements of original in row-major order. Return the 2D array, or an empty 2D
 * array if it is impossible (original.length != m * n).
 *
 * Constraints: 1 <= original.length <= 5*10^4, 1 <= original[i] <= 10^5, 1 <= m, n <=
 * 4*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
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
        vector<int> original = {1,2,3,4};
        int m = 2;
        int n = 2;
        vector<vector<int>> expected = {{1,2},{3,4}};
        check<vector<vector<int>>>(1, sol.construct2DArray(original, m, n), expected, false);
    }
    {  // Test 2
        vector<int> original = {1,2,3};
        int m = 1;
        int n = 3;
        vector<vector<int>> expected = {{1,2,3}};
        check<vector<vector<int>>>(2, sol.construct2DArray(original, m, n), expected, false);
    }
    {  // Test 3
        vector<int> original = {1,2};
        int m = 1;
        int n = 1;
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(3, sol.construct2DArray(original, m, n), expected, false);
    }
    summary();
    return 0;
}
