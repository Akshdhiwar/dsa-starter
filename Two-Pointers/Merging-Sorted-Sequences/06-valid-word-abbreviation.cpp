/*
 * Valid Word Abbreviation
 * https://leetcode.com/problems/valid-word-abbreviation/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * A string can be abbreviated by replacing non-adjacent, non-empty substrings with their
 * lengths (no leading zeros in the numbers). Return true if abbr is a valid abbreviation
 * of word.
 *
 * Constraints: 1 <= word.length <= 20, 1 <= abbr.length <= 10, word is lowercase letters,
 * abbr is lowercase letters and digits.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validWordAbbreviation(string word, string abbr) {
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
        string word = "internationalization";
        string abbr = "i12iz4n";
        bool expected = true;
        check<bool>(1, sol.validWordAbbreviation(word, abbr), expected, false);
    }
    {  // Test 2
        string word = "apple";
        string abbr = "a2e";
        bool expected = false;
        check<bool>(2, sol.validWordAbbreviation(word, abbr), expected, false);
    }
    {  // Test 3
        string word = "substitution";
        string abbr = "s010n";
        bool expected = false;
        check<bool>(3, sol.validWordAbbreviation(word, abbr), expected, false);
    }
    {  // Test 4
        string word = "a";
        string abbr = "1";
        bool expected = true;
        check<bool>(4, sol.validWordAbbreviation(word, abbr), expected, false);
    }
    summary();
    return 0;
}
