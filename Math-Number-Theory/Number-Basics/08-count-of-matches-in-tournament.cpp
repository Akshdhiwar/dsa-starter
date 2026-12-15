/*
 * Count of Matches in Tournament
 * https://leetcode.com/problems/count-of-matches-in-tournament/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * n teams play a tournament: if the number of teams is even, they pair up (n/2 matches)
 * and n/2 advance; if odd, one team gets a bye and (n-1)/2 matches are played, (n-1)/2+1
 * advance. Return the total number of matches played until a winner is decided.
 *
 * Constraints: 1 <= n <= 200
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfMatches(int n) {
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
        int n = 7;
        int expected = 6;
        check<int>(1, sol.numberOfMatches(n), expected, false);
    }
    {  // Test 2
        int n = 14;
        int expected = 13;
        check<int>(2, sol.numberOfMatches(n), expected, false);
    }
    {  // Test 3
        int n = 1;
        int expected = 0;
        check<int>(3, sol.numberOfMatches(n), expected, false);
    }
    summary();
    return 0;
}
