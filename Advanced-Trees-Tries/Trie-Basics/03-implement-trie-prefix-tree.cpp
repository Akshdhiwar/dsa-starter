/*
 * Implement Trie Prefix Tree
 * https://leetcode.com/problems/implement-trie-prefix-tree/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Basics
 *
 * Implement the Trie class: Trie() initializes the trie; void insert(string word) inserts
 * word; bool search(string word) returns true if word is in the trie; bool
 * startsWith(string prefix) returns true if some inserted word has the prefix.
 *
 * Constraints: 1 <= word.length, prefix.length <= 2000, lowercase letters, at most 3*10^4
 * calls.
 */

#include <bits/stdc++.h>
using namespace std;

class Trie {
public:
    Trie() {
        // TODO: initialize your data structure here
    }

    void insert(string word) {
        // TODO
    }

    bool search(string word) {
        // TODO
        return false;
    }

    bool startsWith(string prefix) {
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
        Trie trie;
        trie.insert("apple");
        check<bool>(1, trie.search("apple"), true);
        check<bool>(2, trie.search("app"), false);
        check<bool>(3, trie.startsWith("app"), true);
        trie.insert("app");
        check<bool>(4, trie.search("app"), true);
    }
    {  // Test 2
        Trie trie;
        check<bool>(5, trie.startsWith("a"), false);
        trie.insert("a");
        check<bool>(6, trie.search("a"), true);
        check<bool>(7, trie.startsWith("b"), false);
    }
    summary();
    return 0;
}
