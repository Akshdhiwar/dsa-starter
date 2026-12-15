/*
 * Car Fleet
 * https://leetcode.com/problems/car-fleet/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Cars at given positions travel toward target at given speeds; a car cannot pass another,
 * it joins it forming a fleet moving at the slower speed. Return the number of car fleets
 * that arrive at the destination.
 *
 * Constraints: n == position.length == speed.length, 1 <= n <= 10^5, positions are unique
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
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
        int target = 12;
        vector<int> position = {10,8,0,5,3};
        vector<int> speed = {2,4,1,1,3};
        int expected = 3;
        check<int>(1, sol.carFleet(target, position, speed), expected, false);
    }
    {  // Test 2
        int target = 10;
        vector<int> position = {3};
        vector<int> speed = {3};
        int expected = 1;
        check<int>(2, sol.carFleet(target, position, speed), expected, false);
    }
    {  // Test 3
        int target = 100;
        vector<int> position = {0,2,4};
        vector<int> speed = {4,2,1};
        int expected = 1;
        check<int>(3, sol.carFleet(target, position, speed), expected, false);
    }
    summary();
    return 0;
}
