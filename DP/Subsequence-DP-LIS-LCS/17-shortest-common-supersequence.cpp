/*
 * Shortest Common Supersequence
 * https://leetcode.com/problems/shortest-common-supersequence/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Given two strings str1 and str2, return the shortest string that has both str1 and str2
 * as subsequences. If multiple answers exist, return any of them (tests validate length
 * and subsequence property).
 *
 * Constraints: 1 <= str1.length, str2.length <= 1000, lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        // TODO: write your logic here
        return "";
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
    auto isSubseq = [](const string& a, const string& s) {
        size_t i = 0;
        for (char c : s) if (i < a.size() && a[i] == c) ++i;
        return i == a.size();
    };
    auto valid = [&](const string& a, const string& b, const string& r, size_t len) {
        return r.size() == len && isSubseq(a, r) && isSubseq(b, r);
    };
    {  // Test 1: expected length 5 (e.g. "cabac")
        string str1 = "abac", str2 = "cab";
        check<bool>(1, valid(str1, str2, sol.shortestCommonSupersequence(str1, str2), 5), true);
    }
    {  // Test 2: expected length 8 (e.g. "aaaaaaaa")
        string str1 = "aaaaaaaa", str2 = "aaaaaaaa";
        check<bool>(2, valid(str1, str2, sol.shortestCommonSupersequence(str1, str2), 8), true);
    }
    {  // Test 3: expected length 3 ("aba" or "bab")
        string str1 = "ab", str2 = "ba";
        check<bool>(3, valid(str1, str2, sol.shortestCommonSupersequence(str1, str2), 3), true);
    }
    summary();
    return 0;
}
