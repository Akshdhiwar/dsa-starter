/*
 * Asteroid Collision
 * https://leetcode.com/problems/asteroid-collision/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Each asteroid's absolute value is its size and sign its direction (positive = right,
 * negative = left). When two collide the smaller one explodes; equal sizes both explode.
 * Return the state of the asteroids after all collisions.
 *
 * Constraints: 2 <= asteroids.length <= 10^4, asteroids[i] != 0
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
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
        vector<int> asteroids = {5,10,-5};
        vector<int> expected = {5,10};
        check<vector<int>>(1, sol.asteroidCollision(asteroids), expected, false);
    }
    {  // Test 2
        vector<int> asteroids = {8,-8};
        vector<int> expected = {};
        check<vector<int>>(2, sol.asteroidCollision(asteroids), expected, false);
    }
    {  // Test 3
        vector<int> asteroids = {10,2,-5};
        vector<int> expected = {10};
        check<vector<int>>(3, sol.asteroidCollision(asteroids), expected, false);
    }
    {  // Test 4
        vector<int> asteroids = {-2,-1,1,2};
        vector<int> expected = {-2,-1,1,2};
        check<vector<int>>(4, sol.asteroidCollision(asteroids), expected, false);
    }
    summary();
    return 0;
}
