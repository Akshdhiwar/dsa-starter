/*
 * Word Break II
 * https://leetcode.com/problems/word-break-ii/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Given a string s and a dictionary of strings wordDict, add spaces in s to construct a
 * sentence where each word is a valid dictionary word. Return all such possible sentences
 * in any order. The same word in the dictionary may be reused multiple times.
 *
 * Constraints: 1 <= s.length <= 20, 1 <= wordDict.length <= 1000, all words in wordDict
 * are unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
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
        string s = "catsanddog";
        vector<string> wordDict = {"cat","cats","and","sand","dog"};
        vector<string> expected = {"cats and dog","cat sand dog"};
        check<vector<string>>(1, sol.wordBreak(s, wordDict), expected, true);
    }
    {  // Test 2
        string s = "pineapplepenapple";
        vector<string> wordDict = {"apple","pen","applepen","pine","pineapple"};
        vector<string> expected = {"pine apple pen apple","pineapple pen apple","pine applepen apple"};
        check<vector<string>>(2, sol.wordBreak(s, wordDict), expected, true);
    }
    {  // Test 3
        string s = "catsandog";
        vector<string> wordDict = {"cats","dog","sand","and","cat"};
        vector<string> expected = {};
        check<vector<string>>(3, sol.wordBreak(s, wordDict), expected, true);
    }
    summary();
    return 0;
}
