/*
 * Count the Number of Consistent Strings
 * https://leetcode.com/problems/count-the-number-of-consistent-strings/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * You are given a string allowed consisting of distinct characters and an array of strings
 * words. A string is consistent if all characters in the string appear in allowed. Return
 * the number of consistent strings in words.
 *
 * Constraints: 1 <= words.length <= 10^4, 1 <= allowed.length <= 26, 1 <= words[i].length
 * <= 10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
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
        string allowed = "ab";
        vector<string> words = {"ad","bd","aaab","baa","badab"};
        int expected = 2;
        check<int>(1, sol.countConsistentStrings(allowed, words), expected, false);
    }
    {  // Test 2
        string allowed = "abc";
        vector<string> words = {"a","b","c","ab","ac","bc","abc"};
        int expected = 7;
        check<int>(2, sol.countConsistentStrings(allowed, words), expected, false);
    }
    {  // Test 3
        string allowed = "cad";
        vector<string> words = {"cc","acd","b","ba","bac","bad","ac","d"};
        int expected = 4;
        check<int>(3, sol.countConsistentStrings(allowed, words), expected, false);
    }
    summary();
    return 0;
}
