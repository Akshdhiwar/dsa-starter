/*
 * Lucky Numbers in a Matrix
 * https://leetcode.com/problems/lucky-numbers-in-a-matrix/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Given an m x n matrix of distinct numbers, return all lucky numbers in any order. A
 * lucky number is an element that is the minimum in its row and the maximum in its column.
 *
 * Constraints: 1 <= n, m <= 50, 1 <= matrix[i][j] <= 10^5, all elements distinct
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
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
        vector<vector<int>> matrix = {{3,7,8},{9,11,13},{15,16,17}};
        vector<int> expected = {15};
        check<vector<int>>(1, sol.luckyNumbers(matrix), expected, true);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,10,4,2},{9,3,8,7},{15,16,17,12}};
        vector<int> expected = {12};
        check<vector<int>>(2, sol.luckyNumbers(matrix), expected, true);
    }
    {  // Test 3
        vector<vector<int>> matrix = {{7,8},{1,2}};
        vector<int> expected = {7};
        check<vector<int>>(3, sol.luckyNumbers(matrix), expected, true);
    }
    summary();
    return 0;
}
