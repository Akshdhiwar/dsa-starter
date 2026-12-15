/*
 * Kth Distinct String in an Array
 * https://leetcode.com/problems/kth-distinct-string-in-an-array/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * A distinct string is a string that is present only once in an array. Given an array of
 * strings arr and an integer k, return the k-th distinct string present in arr. If there
 * are fewer than k distinct strings, return an empty string "".
 *
 * Constraints: 1 <= k <= arr.length <= 1000, 1 <= arr[i].length <= 5, lowercase letters
 * only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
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
        vector<string> arr = {"d","b","c","b","c","a"};
        int k = 2;
        string expected = "a";
        check<string>(1, sol.kthDistinct(arr, k), expected, false);
    }
    {  // Test 2
        vector<string> arr = {"aaa","aa","a"};
        int k = 1;
        string expected = "aaa";
        check<string>(2, sol.kthDistinct(arr, k), expected, false);
    }
    {  // Test 3
        vector<string> arr = {"a","b","a"};
        int k = 3;
        string expected = "";
        check<string>(3, sol.kthDistinct(arr, k), expected, false);
    }
    summary();
    return 0;
}
