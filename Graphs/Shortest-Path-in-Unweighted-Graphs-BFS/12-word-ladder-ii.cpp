/*
 * Word Ladder II
 * https://leetcode.com/problems/word-ladder-ii/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Same transformation rules as Word Ladder, but return ALL shortest transformation
 * sequences from beginWord to endWord (as lists of words), in any order. Return an empty
 * list if there is none.
 *
 * Constraints: 1 <= beginWord.length <= 5, endWord.length == beginWord.length, 1 <=
 * wordList.length <= 500, words are lowercase and unique in wordList, the sum of all
 * shortest sequences' lengths does not exceed 10^5.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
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
        string beginWord = "hit";
        string endWord = "cog";
        vector<string> wordList = {"hot","dot","dog","lot","log","cog"};
        vector<vector<string>> expected = {{"hit","hot","dot","dog","cog"},{"hit","hot","lot","log","cog"}};
        check<vector<vector<string>>>(1, sol.findLadders(beginWord, endWord, wordList), expected, true);
    }
    {  // Test 2
        string beginWord = "hit";
        string endWord = "cog";
        vector<string> wordList = {"hot","dot","dog","lot","log"};
        vector<vector<string>> expected = {};
        check<vector<vector<string>>>(2, sol.findLadders(beginWord, endWord, wordList), expected, true);
    }
    {  // Test 3
        string beginWord = "a";
        string endWord = "c";
        vector<string> wordList = {"a","b","c"};
        vector<vector<string>> expected = {{"a","c"}};
        check<vector<vector<string>>>(3, sol.findLadders(beginWord, endWord, wordList), expected, true);
    }
    summary();
    return 0;
}
