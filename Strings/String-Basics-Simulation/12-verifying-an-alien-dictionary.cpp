/*
 * Verifying An Alien Dictionary
 * https://leetcode.com/problems/verifying-an-alien-dictionary/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * In an alien language the alphabet is a permutation of lowercase letters given by order.
 * Return true if and only if the given words are sorted lexicographically in this alien
 * language.
 *
 * Constraints: 1 <= words.length <= 100, 1 <= words[i].length <= 20, order.length == 26
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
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
        vector<string> words = {"hello","leetcode"};
        string order = "hlabcdefgijkmnopqrstuvwxyz";
        bool expected = true;
        check<bool>(1, sol.isAlienSorted(words, order), expected, false);
    }
    {  // Test 2
        vector<string> words = {"word","world","row"};
        string order = "worldabcefghijkmnpqstuvxyz";
        bool expected = false;
        check<bool>(2, sol.isAlienSorted(words, order), expected, false);
    }
    {  // Test 3
        vector<string> words = {"apple","app"};
        string order = "abcdefghijklmnopqrstuvwxyz";
        bool expected = false;
        check<bool>(3, sol.isAlienSorted(words, order), expected, false);
    }
    summary();
    return 0;
}
