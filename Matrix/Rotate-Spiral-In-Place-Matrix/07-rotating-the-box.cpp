/*
 * Rotating the Box
 * https://leetcode.com/problems/rotating-the-box/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * You are given an m x n matrix of characters boxGrid: '#' is a stone, '*' is a stationary
 * obstacle, '.' is empty. The box is rotated 90 degrees clockwise, causing some stones to
 * fall due to gravity (stones fall until they land on an obstacle, another stone, or the
 * bottom). Obstacles' positions are unaffected. Return an n x m matrix representing the
 * box after the rotation.
 *
 * Constraints: 1 <= m, n <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>>& boxGrid) {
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
        vector<vector<char>> boxGrid = {{'#','.','#'}};
        vector<vector<char>> expected = {{'.'},{'#'},{'#'}};
        check<vector<vector<char>>>(1, sol.rotateTheBox(boxGrid), expected, false);
    }
    {  // Test 2
        vector<vector<char>> boxGrid = {{'#','.','*','.'},{'#','#','*','.'}};
        vector<vector<char>> expected = {{'#','.'},{'#','#'},{'*','*'},{'.','.'}};
        check<vector<vector<char>>>(2, sol.rotateTheBox(boxGrid), expected, false);
    }
    {  // Test 3
        vector<vector<char>> boxGrid = {{'#','#','*','.','*','.'},{'#','#','#','*','.','.'},{'#','#','#','.','#','.'}};
        vector<vector<char>> expected = {{'.','#','#'},{'.','#','#'},{'#','#','*'},{'#','*','.'},{'#','.','*'},{'#','.','.'}};
        check<vector<vector<char>>>(3, sol.rotateTheBox(boxGrid), expected, false);
    }
    summary();
    return 0;
}
