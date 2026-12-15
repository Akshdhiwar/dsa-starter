/*
 * Count of Substrings Containing Every Vowel and K Consonants II
 * https://leetcode.com/problems/count-of-substrings-containing-every-vowel-and-k-consonants-ii/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Return the total number of substrings of word that contain every vowel
 * ('a','e','i','o','u') at least once and exactly k consonants.
 *
 * Constraints: 5 <= word.length <= 2*10^5, word is lowercase letters, 0 <= k <=
 * word.length - 5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countOfSubstrings(string word, int k) {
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
        string word = "aeioqq";
        int k = 1;
        long long expected = 0;
        check<long long>(1, sol.countOfSubstrings(word, k), expected, false);
    }
    {  // Test 2
        string word = "aeiou";
        int k = 0;
        long long expected = 1;
        check<long long>(2, sol.countOfSubstrings(word, k), expected, false);
    }
    {  // Test 3
        string word = "ieaouqqieaouqq";
        int k = 1;
        long long expected = 3;
        check<long long>(3, sol.countOfSubstrings(word, k), expected, false);
    }
    summary();
    return 0;
}
