/*
 * Sentence Similarity III
 * https://leetcode.com/problems/sentence-similarity-iii/
 * Topic: Two Pointers  >  Pattern: Two Pointers — Miscellaneous
 *
 * Two sentences are similar if it is possible to insert an arbitrary sentence (possibly
 * empty) inside one of them so that the two become equal. Return true if sentence1 and
 * sentence2 are similar.
 *
 * Constraints: 1 <= length <= 100; sentences consist of letters and single spaces between
 * words.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool areSentencesSimilar(string sentence1, string sentence2) {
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
        string sentence1 = "My name is Haley";
        string sentence2 = "My Haley";
        bool expected = true;
        check<bool>(1, sol.areSentencesSimilar(sentence1, sentence2), expected, false);
    }
    {  // Test 2
        string sentence1 = "of";
        string sentence2 = "A lot of words";
        bool expected = false;
        check<bool>(2, sol.areSentencesSimilar(sentence1, sentence2), expected, false);
    }
    {  // Test 3
        string sentence1 = "Eating right now";
        string sentence2 = "Eating";
        bool expected = true;
        check<bool>(3, sol.areSentencesSimilar(sentence1, sentence2), expected, false);
    }
    summary();
    return 0;
}
