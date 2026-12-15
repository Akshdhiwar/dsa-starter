/*
 * Guess Number Higher Or Lower
 * https://leetcode.com/problems/guess-number-higher-or-lower/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * I pick a number from 1 to n. You guess a number; the pre-defined API int guess(int num)
 * returns -1 if your guess is higher than the picked number, 1 if it is lower, and 0 if it
 * is equal. Return the number I picked.
 *
 * Constraints: 1 <= n <= 2^31 - 1, 1 <= pick <= n
 */

#include <bits/stdc++.h>
using namespace std;


// Forward declaration of the guess API (provided by LeetCode).
// Returns -1 if num is higher than the picked number, 1 if lower, 0 if equal.
static int g_pick = 0;
int guess(int num) { return g_pick < num ? -1 : (g_pick > num ? 1 : 0); }

class Solution {
public:
    int guessNumber(int n) {
        // TODO: write your logic here
        return -1;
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
    { g_pick = 6; check<int>(1, sol.guessNumber(10), 6); }
    { g_pick = 1; check<int>(2, sol.guessNumber(1), 1); }
    { g_pick = 1; check<int>(3, sol.guessNumber(2), 1); }
    { g_pick = 2147483647; check<int>(4, sol.guessNumber(2147483647), 2147483647); }
    summary();
    return 0;
}
