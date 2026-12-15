/*
 * Furthest Building You Can Reach
 * https://leetcode.com/problems/furthest-building-you-can-reach/
 * Topic: Heaps / Priority Queues  >  Pattern: Scheduling & Simulation with Heaps
 *
 * Starting at building 0, move to i+1: if heights[i] >= heights[i+1] no resources are
 * needed; otherwise use one ladder or (heights[i+1] - heights[i]) bricks. Return the
 * furthest building index (0-indexed) you can reach using the given bricks and ladders
 * optimally.
 *
 * Constraints: 1 <= heights.length <= 10^5, 1 <= heights[i] <= 10^6, 0 <= bricks <= 10^9,
 * 0 <= ladders <= heights.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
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
        vector<int> heights = {4,2,7,6,9,14,12};
        int bricks = 5;
        int ladders = 1;
        int expected = 4;
        check<int>(1, sol.furthestBuilding(heights, bricks, ladders), expected, false);
    }
    {  // Test 2
        vector<int> heights = {4,12,2,7,3,18,20,3,19};
        int bricks = 10;
        int ladders = 2;
        int expected = 7;
        check<int>(2, sol.furthestBuilding(heights, bricks, ladders), expected, false);
    }
    {  // Test 3
        vector<int> heights = {14,3,19,3};
        int bricks = 17;
        int ladders = 0;
        int expected = 3;
        check<int>(3, sol.furthestBuilding(heights, bricks, ladders), expected, false);
    }
    summary();
    return 0;
}
