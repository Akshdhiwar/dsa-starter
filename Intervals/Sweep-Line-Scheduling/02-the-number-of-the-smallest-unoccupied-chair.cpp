/*
 * The Number of the Smallest Unoccupied Chair
 * https://leetcode.com/problems/the-number-of-the-smallest-unoccupied-chair/
 * Topic: Intervals  >  Pattern: Sweep Line & Scheduling
 *
 * n friends arrive at a party with infinitely many chairs numbered from 0. times[i] =
 * [arrival_i, leaving_i] (all arrival times distinct). Each arriving friend sits on the
 * smallest-numbered unoccupied chair; a chair is free again the moment its occupant
 * leaves. Return the chair number that targetFriend sits on.
 *
 * Constraints: n == times.length, 2 <= n <= 10^4, 1 <= arrival_i < leaving_i <= 10^5, 0 <=
 * targetFriend <= n - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int smallestChair(vector<vector<int>>& times, int targetFriend) {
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
        vector<vector<int>> times = {{1,4},{2,3},{4,6}};
        int targetFriend = 1;
        int expected = 1;
        check<int>(1, sol.smallestChair(times, targetFriend), expected, false);
    }
    {  // Test 2
        vector<vector<int>> times = {{3,10},{1,5},{2,6}};
        int targetFriend = 0;
        int expected = 2;
        check<int>(2, sol.smallestChair(times, targetFriend), expected, false);
    }
    summary();
    return 0;
}
