/*
 * Non Overlapping Intervals
 * https://leetcode.com/problems/non-overlapping-intervals/
 * Topic: Intervals  >  Pattern: Greedy on Intervals
 *
 * Given an array of intervals, return the minimum number of intervals you need to remove
 * to make the rest of the intervals non-overlapping (intervals that only touch at an
 * endpoint do not overlap).
 *
 * Constraints: 1 <= intervals.length <= 10^5, -5*10^4 <= start_i < end_i <= 5*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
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
        vector<vector<int>> intervals = {{1,2},{2,3},{3,4},{1,3}};
        int expected = 1;
        check<int>(1, sol.eraseOverlapIntervals(intervals), expected, false);
    }
    {  // Test 2
        vector<vector<int>> intervals = {{1,2},{1,2},{1,2}};
        int expected = 2;
        check<int>(2, sol.eraseOverlapIntervals(intervals), expected, false);
    }
    {  // Test 3
        vector<vector<int>> intervals = {{1,2},{2,3}};
        int expected = 0;
        check<int>(3, sol.eraseOverlapIntervals(intervals), expected, false);
    }
    summary();
    return 0;
}
