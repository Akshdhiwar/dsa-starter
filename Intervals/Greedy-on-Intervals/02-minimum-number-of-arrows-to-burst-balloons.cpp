/*
 * Minimum Number of Arrows to Burst Balloons
 * https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/
 * Topic: Intervals  >  Pattern: Greedy on Intervals
 *
 * Balloons are represented as points[i] = [xstart, xend] (horizontal diameter). An arrow
 * shot vertically at x bursts every balloon with xstart <= x <= xend. Return the minimum
 * number of arrows needed to burst all balloons.
 *
 * Constraints: 1 <= points.length <= 10^5, -2^31 <= xstart < xend <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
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
        vector<vector<int>> points = {{10,16},{2,8},{1,6},{7,12}};
        int expected = 2;
        check<int>(1, sol.findMinArrowShots(points), expected, false);
    }
    {  // Test 2
        vector<vector<int>> points = {{1,2},{3,4},{5,6},{7,8}};
        int expected = 4;
        check<int>(2, sol.findMinArrowShots(points), expected, false);
    }
    {  // Test 3
        vector<vector<int>> points = {{1,2},{2,3},{3,4},{4,5}};
        int expected = 2;
        check<int>(3, sol.findMinArrowShots(points), expected, false);
    }
    summary();
    return 0;
}
