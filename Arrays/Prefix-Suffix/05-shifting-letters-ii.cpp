/*
 * Shifting Letters II
 * https://leetcode.com/problems/shifting-letters-ii/
 * Topic: Arrays  >  Pattern: Prefix / Suffix
 *
 * Each shifts[i] = [start, end, direction]. Shift characters s[start..end] forward
 * (direction 1) or backward (direction 0) by one in the alphabet, wrapping around. Return
 * s after applying all shifts.
 *
 * Constraints: 1 <= s.length, shifts.length <= 5*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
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
        string s = "abc";
        vector<vector<int>> shifts = {{0,1,0},{1,2,1},{0,2,1}};
        string expected = "ace";
        check<string>(1, sol.shiftingLetters(s, shifts), expected, false);
    }
    {  // Test 2
        string s = "dztz";
        vector<vector<int>> shifts = {{0,0,0},{1,1,1}};
        string expected = "catz";
        check<string>(2, sol.shiftingLetters(s, shifts), expected, false);
    }
    summary();
    return 0;
}
