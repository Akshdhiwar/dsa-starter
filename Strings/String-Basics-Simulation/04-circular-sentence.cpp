/*
 * Circular Sentence
 * https://leetcode.com/problems/circular-sentence/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * A sentence is circular if the last character of each word equals the first character of
 * the next word, and the last character of the last word equals the first character of the
 * first word. Return true if the sentence is circular.
 *
 * Constraints: 1 <= sentence.length <= 500, words separated by a single space.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isCircularSentence(string sentence) {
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
        string sentence = "leetcode exercises sound delightful";
        bool expected = true;
        check<bool>(1, sol.isCircularSentence(sentence), expected, false);
    }
    {  // Test 2
        string sentence = "eetcode";
        bool expected = true;
        check<bool>(2, sol.isCircularSentence(sentence), expected, false);
    }
    {  // Test 3
        string sentence = "Leetcode is cool";
        bool expected = false;
        check<bool>(3, sol.isCircularSentence(sentence), expected, false);
    }
    summary();
    return 0;
}
