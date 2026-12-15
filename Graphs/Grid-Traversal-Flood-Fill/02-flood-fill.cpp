/*
 * Flood Fill
 * https://leetcode.com/problems/flood-fill/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * image[i][j] is a pixel value. Starting at pixel (sr, sc), recolor it and all
 * 4-directionally connected pixels of the same original color to `color`. Return the
 * modified image.
 *
 * Constraints: 1 <= m, n <= 50, 0 <= image[i][j], color < 2^16.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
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
        vector<vector<int>> image = {{1,1,1},{1,1,0},{1,0,1}};
        int sr = 1;
        int sc = 1;
        int color = 2;
        vector<vector<int>> expected = {{2,2,2},{2,2,0},{2,0,1}};
        check<vector<vector<int>>>(1, sol.floodFill(image, sr, sc, color), expected, false);
    }
    {  // Test 2
        vector<vector<int>> image = {{0,0,0},{0,0,0}};
        int sr = 0;
        int sc = 0;
        int color = 0;
        vector<vector<int>> expected = {{0,0,0},{0,0,0}};
        check<vector<vector<int>>>(2, sol.floodFill(image, sr, sc, color), expected, false);
    }
    {  // Test 3
        vector<vector<int>> image = {{0,0,0},{0,1,1}};
        int sr = 1;
        int sc = 1;
        int color = 1;
        vector<vector<int>> expected = {{0,0,0},{0,1,1}};
        check<vector<vector<int>>>(3, sol.floodFill(image, sr, sc, color), expected, false);
    }
    summary();
    return 0;
}
