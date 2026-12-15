/*
 * Interval List Intersections
 * https://leetcode.com/problems/interval-list-intersections/
 * Topic: Intervals  >  Pattern: Interval Basics
 *
 * Two lists of closed intervals, each pairwise disjoint and sorted, are given. Return the
 * intersection of these two interval lists.
 *
 * Constraints: 0 <= firstList.length, secondList.length <= 1000, 0 <= start_i < end_i <=
 * 10^9, endi < start_{i+1}
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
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
        vector<vector<int>> firstList = {{0,2},{5,10},{13,23},{24,25}};
        vector<vector<int>> secondList = {{1,5},{8,12},{15,24},{25,26}};
        vector<vector<int>> expected = {{1,2},{5,5},{8,10},{15,23},{24,24},{25,25}};
        check<vector<vector<int>>>(1, sol.intervalIntersection(firstList, secondList), expected, false);
    }
    {  // Test 2
        vector<vector<int>> firstList = {{1,3},{5,9}};
        vector<vector<int>> secondList = {};
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(2, sol.intervalIntersection(firstList, secondList), expected, false);
    }
    summary();
    return 0;
}
