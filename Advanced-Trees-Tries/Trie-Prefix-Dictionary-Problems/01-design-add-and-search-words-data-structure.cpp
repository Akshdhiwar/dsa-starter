/*
 * Design Add And Search Words Data Structure
 * https://leetcode.com/problems/design-add-and-search-words-data-structure/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Prefix & Dictionary Problems
 *
 * Design WordDictionary: void addWord(word) adds a word; bool search(word) returns true if
 * any added word matches word, where '.' can match any one letter.
 *
 * Constraints: 1 <= word.length <= 25, addWord words are lowercase letters, search words
 * contain lowercase letters or '.', at most 2 dots in search words, at most 10^4 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
public:
    WordDictionary() {
        // TODO: initialize your data structure here
    }

    void addWord(string word) {
        // TODO
    }

    bool search(string word) {
        // TODO
        return false;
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
    {  // Test 1
        WordDictionary wd;
        wd.addWord("bad");
        wd.addWord("dad");
        wd.addWord("mad");
        check<bool>(1, wd.search("pad"), false);
        check<bool>(2, wd.search("bad"), true);
        check<bool>(3, wd.search(".ad"), true);
        check<bool>(4, wd.search("b.."), true);
    }
    {  // Test 2
        WordDictionary wd;
        check<bool>(5, wd.search("a"), false);
        wd.addWord("a");
        check<bool>(6, wd.search("."), true);
        check<bool>(7, wd.search(".."), false);
    }
    summary();
    return 0;
}
