/*
 * Word Pattern
 * https://leetcode.com/problems/word-pattern/
 * Topic: Hashing  >  Pattern: Mapping & Bijection
 *
 * Given a pattern and a string s, find if s follows the same pattern, i.e. there is a
 * bijection between a letter in pattern and a non-empty word in s.
 *
 * Constraints: 1 <= pattern.length <= 300, 1 <= s.length <= 3000, s contains lowercase
 * letters and single spaces, no leading/trailing spaces.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool wordPattern(string pattern, string s) {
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
        string pattern = "abba";
        string s = "dog cat cat dog";
        bool expected = true;
        check<bool>(1, sol.wordPattern(pattern, s), expected, false);
    }
    {  // Test 2
        string pattern = "abba";
        string s = "dog cat cat fish";
        bool expected = false;
        check<bool>(2, sol.wordPattern(pattern, s), expected, false);
    }
    {  // Test 3
        string pattern = "aaaa";
        string s = "dog cat cat dog";
        bool expected = false;
        check<bool>(3, sol.wordPattern(pattern, s), expected, false);
    }
    summary();
    return 0;
}
