/*
 * Check if Grid can be Cut into Sections
 * https://leetcode.com/problems/check-if-grid-can-be-cut-into-sections/
 * Topic: Intervals  >  Pattern: Sweep Line & Scheduling
 *
 * An n x n grid contains non-overlapping rectangles rectangles[i] = [startx, starty, endx,
 * endy]. Decide whether it is possible to make either two horizontal or two vertical cuts
 * such that each of the three resulting sections contains at least one rectangle and every
 * rectangle lies entirely in one section.
 *
 * Constraints: 3 <= n <= 10^9, 3 <= rectangles.length <= 10^5, 0 <= rectangles[i][0] <
 * rectangles[i][2] <= n, 0 <= rectangles[i][1] < rectangles[i][3] <= n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkValidCuts(int n, vector<vector<int>>& rectangles) {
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
        int n = 5;
        vector<vector<int>> rectangles = {{1,0,5,2},{0,2,2,4},{3,2,5,3},{0,4,4,5}};
        bool expected = true;
        check<bool>(1, sol.checkValidCuts(n, rectangles), expected, false);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> rectangles = {{0,0,1,1},{2,0,3,4},{0,2,2,3},{3,0,4,3}};
        bool expected = true;
        check<bool>(2, sol.checkValidCuts(n, rectangles), expected, false);
    }
    {  // Test 3
        int n = 4;
        vector<vector<int>> rectangles = {{0,2,2,4},{1,0,3,2},{2,2,3,4},{3,0,4,2},{3,2,4,4}};
        bool expected = false;
        check<bool>(3, sol.checkValidCuts(n, rectangles), expected, false);
    }
    summary();
    return 0;
}
