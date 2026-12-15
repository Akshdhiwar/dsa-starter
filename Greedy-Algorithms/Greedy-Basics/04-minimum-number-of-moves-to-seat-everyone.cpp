/*
 * Minimum Number of Moves to Seat Everyone
 * https://leetcode.com/problems/minimum-number-of-moves-to-seat-everyone/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * seats[i] is the position of the i-th seat and students[j] the position of the j-th
 * student. In one move a student changes position by 1. Return the minimum moves to seat
 * every student in a distinct seat.
 *
 * Constraints: n == seats.length == students.length, 1 <= n <= 100, 1 <= seats[i],
 * students[j] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minMovesToSeat(vector<int>& seats, vector<int>& students) {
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
        vector<int> seats = {3,1,5};
        vector<int> students = {2,7,4};
        int expected = 4;
        check<int>(1, sol.minMovesToSeat(seats, students), expected, false);
    }
    {  // Test 2
        vector<int> seats = {4,1,5,9};
        vector<int> students = {1,3,2,6};
        int expected = 7;
        check<int>(2, sol.minMovesToSeat(seats, students), expected, false);
    }
    {  // Test 3
        vector<int> seats = {2,2,6,6};
        vector<int> students = {1,3,2,6};
        int expected = 4;
        check<int>(3, sol.minMovesToSeat(seats, students), expected, false);
    }
    summary();
    return 0;
}
