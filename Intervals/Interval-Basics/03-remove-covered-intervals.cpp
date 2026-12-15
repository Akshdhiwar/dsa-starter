/*
 * Remove Covered Intervals
 * https://leetcode.com/problems/remove-covered-intervals/
 * Topic: Intervals  >  Pattern: Interval Basics
 *
 * Given an array of intervals [l, r), remove all intervals that are covered by another
 * interval in the list (interval [a,b) is covered by [c,d) if c <= a and b <= d). Return
 * the number of remaining intervals.
 *
 * Constraints: 1 <= intervals.length <= 1000, 0 <= l_i < r_i <= 10^5, all intervals are
 * unique
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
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
        vector<vector<int>> intervals = {{1,4},{3,6},{2,8}};
        int expected = 2;
        check<int>(1, sol.removeCoveredIntervals(intervals), expected, false);
    }
    {  // Test 2
        vector<vector<int>> intervals = {{1,4},{2,3}};
        int expected = 1;
        check<int>(2, sol.removeCoveredIntervals(intervals), expected, false);
    }
    summary();
    return 0;
}
