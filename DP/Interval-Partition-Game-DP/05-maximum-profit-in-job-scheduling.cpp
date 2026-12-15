/*
 * Maximum Profit in Job Scheduling
 * https://leetcode.com/problems/maximum-profit-in-job-scheduling/
 * Topic: Dynamic Programming  >  Pattern: Interval, Partition & Game DP
 *
 * There are n jobs with startTime[i], endTime[i] and profit[i]. Return the maximum profit
 * obtainable such that no two chosen jobs overlap (a job ending at X may be followed by
 * one starting at X).
 *
 * Constraints: 1 <= n <= 5*10^4, 1 <= startTime[i] < endTime[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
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
        vector<int> startTime = {1,2,3,3};
        vector<int> endTime = {3,4,5,6};
        vector<int> profit = {50,10,40,70};
        int expected = 120;
        check<int>(1, sol.jobScheduling(startTime, endTime, profit), expected, false);
    }
    {  // Test 2
        vector<int> startTime = {1,2,3,4,6};
        vector<int> endTime = {3,5,10,6,9};
        vector<int> profit = {20,20,100,70,60};
        int expected = 150;
        check<int>(2, sol.jobScheduling(startTime, endTime, profit), expected, false);
    }
    {  // Test 3
        vector<int> startTime = {1,1,1};
        vector<int> endTime = {2,3,4};
        vector<int> profit = {5,6,4};
        int expected = 6;
        check<int>(3, sol.jobScheduling(startTime, endTime, profit), expected, false);
    }
    summary();
    return 0;
}
