/*
 * Number of Ways to Stay in the Same Place After Some Steps
 * https://leetcode.com/problems/number-of-ways-to-stay-in-the-same-place-after-some-steps/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * A pointer starts at index 0 of an array of size arrLen. In each step it moves left,
 * right or stays (never leaving the array). Return the number of ways to be back at index
 * 0 after exactly steps steps, modulo 10^9+7.
 *
 * Constraints: 1 <= steps <= 500, 1 <= arrLen <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numWays(int steps, int arrLen) {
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
        int steps = 3;
        int arrLen = 2;
        int expected = 4;
        check<int>(1, sol.numWays(steps, arrLen), expected, false);
    }
    {  // Test 2
        int steps = 2;
        int arrLen = 4;
        int expected = 2;
        check<int>(2, sol.numWays(steps, arrLen), expected, false);
    }
    {  // Test 3
        int steps = 4;
        int arrLen = 2;
        int expected = 8;
        check<int>(3, sol.numWays(steps, arrLen), expected, false);
    }
    summary();
    return 0;
}
