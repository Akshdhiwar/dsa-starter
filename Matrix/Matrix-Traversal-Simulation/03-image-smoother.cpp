/*
 * Image Smoother
 * https://leetcode.com/problems/image-smoother/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * An image smoother is a 3x3 filter that smooths each cell by setting it to the average
 * (rounded down) of the cell and the up to 8 surrounding cells. Cells outside the image
 * are ignored. Given an m x n image img, return the image after applying the smoother to
 * each cell.
 *
 * Constraints: 1 <= m, n <= 200, 0 <= img[i][j] <= 255
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> imageSmoother(vector<vector<int>>& img) {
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
        vector<vector<int>> img = {{1,1,1},{1,0,1},{1,1,1}};
        vector<vector<int>> expected = {{0,0,0},{0,0,0},{0,0,0}};
        check<vector<vector<int>>>(1, sol.imageSmoother(img), expected, false);
    }
    {  // Test 2
        vector<vector<int>> img = {{100,200,100},{200,50,200},{100,200,100}};
        vector<vector<int>> expected = {{137,141,137},{141,138,141},{137,141,137}};
        check<vector<vector<int>>>(2, sol.imageSmoother(img), expected, false);
    }
    summary();
    return 0;
}
