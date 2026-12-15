/*
 * Merge Strings Alternately
 * https://leetcode.com/problems/merge-strings-alternately/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * Merge two strings by adding letters in alternating order, starting with word1. If a
 * string is longer, append the additional letters onto the end of the merged string.
 *
 * Constraints: 1 <= word1.length, word2.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string mergeAlternately(string word1, string word2) {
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
        string word1 = "abc";
        string word2 = "pqr";
        string expected = "apbqcr";
        check<string>(1, sol.mergeAlternately(word1, word2), expected, false);
    }
    {  // Test 2
        string word1 = "ab";
        string word2 = "pqrs";
        string expected = "apbqrs";
        check<string>(2, sol.mergeAlternately(word1, word2), expected, false);
    }
    {  // Test 3
        string word1 = "abcd";
        string word2 = "pq";
        string expected = "apbqcd";
        check<string>(3, sol.mergeAlternately(word1, word2), expected, false);
    }
    summary();
    return 0;
}
