/*
 * Count Prefix and Suffix Pairs II
 * https://leetcode.com/problems/count-prefix-and-suffix-pairs-ii/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Prefix & Dictionary Problems
 *
 * isPrefixAndSuffix(str1, str2) is true if str1 is both a prefix and a suffix of str2.
 * Return the number of index pairs (i, j) with i < j such that isPrefixAndSuffix(words[i],
 * words[j]) is true.
 *
 * Constraints: 1 <= words.length <= 10^5, 1 <= words[i].length <= 10^5, sum of lengths <=
 * 5*10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countPrefixSuffixPairs(vector<string>& words) {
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
        vector<string> words = {"a","aba","ababa","aa"};
        long long expected = 4;
        check<long long>(1, sol.countPrefixSuffixPairs(words), expected, false);
    }
    {  // Test 2
        vector<string> words = {"pa","papa","ma","mama"};
        long long expected = 2;
        check<long long>(2, sol.countPrefixSuffixPairs(words), expected, false);
    }
    {  // Test 3
        vector<string> words = {"abab","ab"};
        long long expected = 0;
        check<long long>(3, sol.countPrefixSuffixPairs(words), expected, false);
    }
    summary();
    return 0;
}
