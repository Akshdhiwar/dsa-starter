/*
 * Meeting Rooms III
 * https://leetcode.com/problems/meeting-rooms-iii/
 * Topic: Intervals  >  Pattern: Sweep Line & Scheduling
 *
 * There are n rooms numbered 0..n-1. meetings[i] = [start_i, end_i] (all start times
 * unique). Meetings are allotted the lowest-numbered free room; if none is free, the
 * meeting is delayed until a room frees up (keeping its original duration), and earlier
 * original start times get priority. Return the room that held the most meetings (lowest
 * number on ties).
 *
 * Constraints: 1 <= n <= 100, 1 <= meetings.length <= 10^5, 0 <= start_i < end_i <= 5*10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mostBooked(int n, vector<vector<int>>& meetings) {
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
        int n = 2;
        vector<vector<int>> meetings = {{0,10},{1,5},{2,7},{3,4}};
        int expected = 0;
        check<int>(1, sol.mostBooked(n, meetings), expected, false);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> meetings = {{1,20},{2,10},{3,5},{4,9},{6,8}};
        int expected = 1;
        check<int>(2, sol.mostBooked(n, meetings), expected, false);
    }
    summary();
    return 0;
}
