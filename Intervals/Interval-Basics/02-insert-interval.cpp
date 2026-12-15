/*
 * Insert Interval
 * https://leetcode.com/problems/insert-interval/
 * Topic: Intervals  >  Pattern: Interval Basics
 *
 * You are given a sorted array of non-overlapping intervals and a newInterval. Insert
 * newInterval so that the array stays sorted and non-overlapping, merging overlaps if
 * necessary, and return the result.
 *
 * Constraints: 0 <= intervals.length <= 10^4, 0 <= start_i <= end_i <= 10^5, intervals
 * sorted by start_i ascending
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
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
        vector<vector<int>> intervals = {{1,3},{6,9}};
        vector<int> newInterval = {2,5};
        vector<vector<int>> expected = {{1,5},{6,9}};
        check<vector<vector<int>>>(1, sol.insert(intervals, newInterval), expected, false);
    }
    {  // Test 2
        vector<vector<int>> intervals = {{1,2},{3,5},{6,7},{8,10},{12,16}};
        vector<int> newInterval = {4,8};
        vector<vector<int>> expected = {{1,2},{3,10},{12,16}};
        check<vector<vector<int>>>(2, sol.insert(intervals, newInterval), expected, false);
    }
    {  // Test 3
        vector<vector<int>> intervals = {};
        vector<int> newInterval = {5,7};
        vector<vector<int>> expected = {{5,7}};
        check<vector<vector<int>>>(3, sol.insert(intervals, newInterval), expected, false);
    }
    summary();
    return 0;
}
