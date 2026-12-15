/*
 * New 21 Game
 * https://leetcode.com/problems/new-21-game/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Alice starts with 0 points and draws numbers while she has fewer than k points. Each
 * draw gives a uniformly random integer in [1, maxPts]. She stops at k or more points.
 * Return the probability that she has n or fewer points (answers within 1e-5 accepted).
 *
 * Constraints: 0 <= k <= n <= 10^4, 1 <= maxPts <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double new21Game(int n, int k, int maxPts) {
        // TODO: write your logic here
        return 0.0;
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
    auto approx = [](double a, double b) { return fabs(a - b) < 1e-5; };
    {  // Test 1
        int n = 10, k = 1, maxPts = 10;
        check<bool>(1, approx(sol.new21Game(n, k, maxPts), 1.00000), true);
    }
    {  // Test 2
        int n = 6, k = 1, maxPts = 10;
        check<bool>(2, approx(sol.new21Game(n, k, maxPts), 0.60000), true);
    }
    {  // Test 3
        int n = 21, k = 17, maxPts = 10;
        check<bool>(3, approx(sol.new21Game(n, k, maxPts), 0.73278), true);
    }
    summary();
    return 0;
}
