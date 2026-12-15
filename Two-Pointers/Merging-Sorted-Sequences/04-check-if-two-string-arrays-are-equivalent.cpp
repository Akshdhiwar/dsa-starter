/*
 * Check If Two String Arrays are Equivalent
 * https://leetcode.com/problems/check-if-two-string-arrays-are-equivalent/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * Return true if the two string arrays represent the same string when their elements are
 * concatenated in order.
 *
 * Constraints: 1 <= word1.length, word2.length <= 10^3, total length of each array <= 10^3
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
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
        vector<string> word1 = {"ab","c"};
        vector<string> word2 = {"a","bc"};
        bool expected = true;
        check<bool>(1, sol.arrayStringsAreEqual(word1, word2), expected, false);
    }
    {  // Test 2
        vector<string> word1 = {"a","cb"};
        vector<string> word2 = {"ab","c"};
        bool expected = false;
        check<bool>(2, sol.arrayStringsAreEqual(word1, word2), expected, false);
    }
    {  // Test 3
        vector<string> word1 = {"abc","d","defg"};
        vector<string> word2 = {"abcddefg"};
        bool expected = true;
        check<bool>(3, sol.arrayStringsAreEqual(word1, word2), expected, false);
    }
    summary();
    return 0;
}
