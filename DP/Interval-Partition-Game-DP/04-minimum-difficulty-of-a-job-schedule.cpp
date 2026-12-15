/*
 * Minimum Difficulty of a Job Schedule
 * https://leetcode.com/problems/minimum-difficulty-of-a-job-schedule/
 * Topic: Dynamic Programming  >  Pattern: Interval, Partition & Game DP
 *
 * Schedule jobs (dependent: job i needs all earlier jobs done) over d days, at least one
 * job per day. The difficulty of a day is the max difficulty of its jobs; the total is the
 * sum over days. Return the minimum total difficulty, or -1 if impossible.
 *
 * Constraints: 1 <= jobDifficulty.length <= 300, 1 <= d <= 10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDifficulty(vector<int>& jobDifficulty, int d) {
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
        vector<int> jobDifficulty = {6,5,4,3,2,1};
        int d = 2;
        int expected = 7;
        check<int>(1, sol.minDifficulty(jobDifficulty, d), expected, false);
    }
    {  // Test 2
        vector<int> jobDifficulty = {9,9,9};
        int d = 4;
        int expected = -1;
        check<int>(2, sol.minDifficulty(jobDifficulty, d), expected, false);
    }
    {  // Test 3
        vector<int> jobDifficulty = {1,1,1};
        int d = 3;
        int expected = 3;
        check<int>(3, sol.minDifficulty(jobDifficulty, d), expected, false);
    }
    summary();
    return 0;
}
