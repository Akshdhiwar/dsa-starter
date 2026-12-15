/*
 * Greatest Common Divisor of Strings
 * https://leetcode.com/problems/greatest-common-divisor-of-strings/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * A string t divides s if s = t + t + ... + t. Given str1 and str2, return the largest
 * string x such that x divides both of them (empty string if none).
 *
 * Constraints: 1 <= str1.length, str2.length <= 1000, uppercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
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
        string str1 = "ABCABC";
        string str2 = "ABC";
        string expected = "ABC";
        check<string>(1, sol.gcdOfStrings(str1, str2), expected, false);
    }
    {  // Test 2
        string str1 = "ABABAB";
        string str2 = "ABAB";
        string expected = "AB";
        check<string>(2, sol.gcdOfStrings(str1, str2), expected, false);
    }
    {  // Test 3
        string str1 = "LEET";
        string str2 = "CODE";
        string expected = "";
        check<string>(3, sol.gcdOfStrings(str1, str2), expected, false);
    }
    summary();
    return 0;
}
