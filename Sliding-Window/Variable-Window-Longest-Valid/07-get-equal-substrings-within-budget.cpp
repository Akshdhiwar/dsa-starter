/*
 * Get Equal Substrings Within Budget
 * https://leetcode.com/problems/get-equal-substrings-within-budget/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Changing s[i] to t[i] costs |s[i] - t[i]|. Return the maximum length of a substring of s
 * that can be changed to the corresponding substring of t with total cost at most maxCost.
 *
 * Constraints: 1 <= s.length <= 10^5, t.length == s.length, 0 <= maxCost <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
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
        string s = "abcd";
        string t = "bcdf";
        int maxCost = 3;
        int expected = 3;
        check<int>(1, sol.equalSubstring(s, t, maxCost), expected, false);
    }
    {  // Test 2
        string s = "abcd";
        string t = "cdef";
        int maxCost = 3;
        int expected = 1;
        check<int>(2, sol.equalSubstring(s, t, maxCost), expected, false);
    }
    {  // Test 3
        string s = "abcd";
        string t = "acde";
        int maxCost = 0;
        int expected = 1;
        check<int>(3, sol.equalSubstring(s, t, maxCost), expected, false);
    }
    summary();
    return 0;
}
