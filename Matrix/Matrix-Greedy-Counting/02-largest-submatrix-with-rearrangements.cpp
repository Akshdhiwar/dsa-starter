/*
 * Largest Submatrix With Rearrangements
 * https://leetcode.com/problems/largest-submatrix-with-rearrangements/
 * Topic: Matrix  >  Pattern: Matrix Greedy & Counting
 *
 * You are given a binary matrix of size m x n. You are allowed to rearrange the columns of
 * the matrix in any order. Return the area of the largest submatrix within matrix where
 * every element is 1 after reordering the columns optimally.
 *
 * Constraints: 1 <= m * n <= 10^5, matrix[i][j] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestSubmatrix(vector<vector<int>>& matrix) {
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
        vector<vector<int>> matrix = {{0,0,1},{1,1,1},{1,0,1}};
        int expected = 4;
        check<int>(1, sol.largestSubmatrix(matrix), expected, false);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,0,1,0,1}};
        int expected = 3;
        check<int>(2, sol.largestSubmatrix(matrix), expected, false);
    }
    {  // Test 3
        vector<vector<int>> matrix = {{1,1,0},{1,0,1}};
        int expected = 2;
        check<int>(3, sol.largestSubmatrix(matrix), expected, false);
    }
    summary();
    return 0;
}
