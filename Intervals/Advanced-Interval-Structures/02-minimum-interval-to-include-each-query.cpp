/*
 * Minimum Interval to Include Each Query
 * https://leetcode.com/problems/minimum-interval-to-include-each-query/
 * Topic: Intervals  >  Pattern: Advanced Interval Structures
 *
 * intervals[i] = [left_i, right_i] is the closed interval of size right_i - left_i + 1.
 * For each queries[j], find the size of the smallest interval containing queries[j]
 * (left_i <= queries[j] <= right_i), or -1 if none exists. Return the answers as an array.
 *
 * Constraints: 1 <= intervals.length, queries.length <= 10^5, 1 <= left_i <= right_i <=
 * 10^7, 1 <= queries[j] <= 10^7
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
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
        vector<vector<int>> intervals = {{1,4},{2,4},{3,6},{4,4}};
        vector<int> queries = {2,3,4,5};
        vector<int> expected = {3,3,1,4};
        check<vector<int>>(1, sol.minInterval(intervals, queries), expected, false);
    }
    {  // Test 2
        vector<vector<int>> intervals = {{2,3},{2,5},{1,8},{20,25}};
        vector<int> queries = {2,19,5,22};
        vector<int> expected = {2,-1,4,6};
        check<vector<int>>(2, sol.minInterval(intervals, queries), expected, false);
    }
    summary();
    return 0;
}
