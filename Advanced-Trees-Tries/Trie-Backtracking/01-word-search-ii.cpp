/*
 * Word Search II
 * https://leetcode.com/problems/word-search-ii/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie + Backtracking
 *
 * Given an m x n board of characters and a list of strings words, return all words on the
 * board. Each word must be built from sequentially adjacent (horizontal/vertical) cells,
 * and a cell may not be used more than once in a word.
 *
 * Constraints: 1 <= m, n <= 12, 1 <= words.length <= 3*10^4, 1 <= words[i].length <= 10,
 * words are unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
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
        vector<vector<char>> board = {{'o','a','a','n'},{'e','t','a','e'},{'i','h','k','r'},{'i','f','l','v'}};
        vector<string> words = {"oath","pea","eat","rain"};
        vector<string> expected = {"eat","oath"};
        check<vector<string>>(1, sol.findWords(board, words), expected, true);
    }
    {  // Test 2
        vector<vector<char>> board = {{'a','b'},{'c','d'}};
        vector<string> words = {"abcb"};
        vector<string> expected = {};
        check<vector<string>>(2, sol.findWords(board, words), expected, true);
    }
    summary();
    return 0;
}
