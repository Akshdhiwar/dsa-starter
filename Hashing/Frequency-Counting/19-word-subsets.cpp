/*
 * Word Subsets
 * https://leetcode.com/problems/word-subsets/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * A string b is a subset of string a if every letter in b occurs in a including
 * multiplicity. A string a from words1 is universal if for every string b in words2, b is
 * a subset of a. Return an array of all the universal strings in words1 in any order.
 *
 * Constraints: 1 <= words1.length, words2.length <= 10^4, 1 <= words1[i].length,
 * words2[i].length <= 10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> wordSubsets(vector<string>& words1, vector<string>& words2) {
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
        vector<string> words1 = {"amazon","apple","facebook","google","leetcode"};
        vector<string> words2 = {"e","o"};
        vector<string> expected = {"facebook","google","leetcode"};
        check<vector<string>>(1, sol.wordSubsets(words1, words2), expected, true);
    }
    {  // Test 2
        vector<string> words1 = {"amazon","apple","facebook","google","leetcode"};
        vector<string> words2 = {"lc","eo"};
        vector<string> expected = {"leetcode"};
        check<vector<string>>(2, sol.wordSubsets(words1, words2), expected, true);
    }
    {  // Test 3
        vector<string> words1 = {"acaac","cccbb","aacbb","caacc","bcbbb"};
        vector<string> words2 = {"c","cc","b"};
        vector<string> expected = {"cccbb"};
        check<vector<string>>(3, sol.wordSubsets(words1, words2), expected, true);
    }
    summary();
    return 0;
}
