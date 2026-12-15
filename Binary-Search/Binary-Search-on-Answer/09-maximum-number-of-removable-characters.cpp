/*
 * Maximum Number of Removable Characters
 * https://leetcode.com/problems/maximum-number-of-removable-characters/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * p is a subsequence of s. Find the largest k such that after removing the characters of s
 * at indices removable[0..k-1], p is still a subsequence of s. Return that maximum k.
 *
 * Constraints: 1 <= p.length <= s.length <= 10^5, removable is a set of distinct indices
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumRemovals(string s, string p, vector<int>& removable) {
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
        string s = "abcacb";
        string p = "ab";
        vector<int> removable = {3,1,0};
        int expected = 2;
        check<int>(1, sol.maximumRemovals(s, p, removable), expected, false);
    }
    {  // Test 2
        string s = "abcbddddd";
        string p = "abcd";
        vector<int> removable = {3,2,1,4,5,6};
        int expected = 1;
        check<int>(2, sol.maximumRemovals(s, p, removable), expected, false);
    }
    {  // Test 3
        string s = "abcab";
        string p = "abc";
        vector<int> removable = {0,1,2,3,4};
        int expected = 0;
        check<int>(3, sol.maximumRemovals(s, p, removable), expected, false);
    }
    summary();
    return 0;
}
