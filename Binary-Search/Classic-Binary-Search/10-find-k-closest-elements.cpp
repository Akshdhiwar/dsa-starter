/*
 * Find K Closest Elements
 * https://leetcode.com/problems/find-k-closest-elements/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Given a sorted integer array arr, two integers k and x, return the k closest integers to
 * x in the array, sorted in ascending order. An integer a is closer to x than b if |a-x| <
 * |b-x|, or |a-x| == |b-x| and a < b.
 *
 * Constraints: 1 <= k <= arr.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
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
        vector<int> arr = {1,2,3,4,5};
        int k = 4;
        int x = 3;
        vector<int> expected = {1,2,3,4};
        check<vector<int>>(1, sol.findClosestElements(arr, k, x), expected, false);
    }
    {  // Test 2
        vector<int> arr = {1,1,2,3,4,5};
        int k = 4;
        int x = -1;
        vector<int> expected = {1,1,2,3};
        check<vector<int>>(2, sol.findClosestElements(arr, k, x), expected, false);
    }
    {  // Test 3
        vector<int> arr = {1,2,3,4,5};
        int k = 2;
        int x = 10;
        vector<int> expected = {4,5};
        check<vector<int>>(3, sol.findClosestElements(arr, k, x), expected, false);
    }
    summary();
    return 0;
}
