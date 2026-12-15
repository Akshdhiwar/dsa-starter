/*
 * Find the Length of the Longest Common Prefix
 * https://leetcode.com/problems/find-the-length-of-the-longest-common-prefix/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Prefix & Dictionary Problems
 *
 * A prefix of a positive integer is any number formed by its leading digits (e.g. 123 is a
 * prefix of 12345). Return the length of the longest common prefix among all pairs (x, y)
 * with x in arr1 and y in arr2, or 0 if none.
 *
 * Constraints: 1 <= arr1.length, arr2.length <= 5*10^4, 1 <= arr1[i], arr2[i] <= 10^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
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
        vector<int> arr1 = {1,10,100};
        vector<int> arr2 = {1000};
        int expected = 3;
        check<int>(1, sol.longestCommonPrefix(arr1, arr2), expected, false);
    }
    {  // Test 2
        vector<int> arr1 = {1,2,3};
        vector<int> arr2 = {4,4,4};
        int expected = 0;
        check<int>(2, sol.longestCommonPrefix(arr1, arr2), expected, false);
    }
    summary();
    return 0;
}
