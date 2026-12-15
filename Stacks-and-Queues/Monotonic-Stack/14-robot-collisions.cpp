/*
 * Robot Collisions
 * https://leetcode.com/problems/robot-collisions/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Robots have unique positions, healths and directions ('L' or 'R'), all moving at the
 * same speed. When two robots collide, the one with lower health is removed and the other
 * loses 1 health; if equal both are removed. Return the healths of the surviving robots in
 * their original input order (empty if none).
 *
 * Constraints: 1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions, vector<int>& healths, string directions) {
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
        vector<int> positions = {5,4,3,2,1};
        vector<int> healths = {2,17,9,15,10};
        string directions = "RRRRR";
        vector<int> expected = {2,17,9,15,10};
        check<vector<int>>(1, sol.survivedRobotsHealths(positions, healths, directions), expected, false);
    }
    {  // Test 2
        vector<int> positions = {3,5,2,6};
        vector<int> healths = {10,10,15,12};
        string directions = "RLRL";
        vector<int> expected = {14};
        check<vector<int>>(2, sol.survivedRobotsHealths(positions, healths, directions), expected, false);
    }
    {  // Test 3
        vector<int> positions = {1,2,5,6};
        vector<int> healths = {10,10,11,11};
        string directions = "RLRL";
        vector<int> expected = {};
        check<vector<int>>(3, sol.survivedRobotsHealths(positions, healths, directions), expected, false);
    }
    summary();
    return 0;
}
