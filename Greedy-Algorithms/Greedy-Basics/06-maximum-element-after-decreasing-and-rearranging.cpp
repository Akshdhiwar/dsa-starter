/*
 * Maximum Element After Decreasing and Rearranging
 * https://leetcode.com/problems/maximum-element-after-decreasing-and-rearranging/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * You may decrease any element to a smaller positive integer and rearrange elements so
 * that arr[0] == 1 and |arr[i] - arr[i-1]| <= 1. Return the maximum possible value of an
 * element in arr.
 *
 * Constraints: 1 <= arr.length <= 10^5, 1 <= arr[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumElementAfterDecrementingAndRearranging(vector<int>& arr) {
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
        vector<int> arr = {2,2,1,2,1};
        int expected = 2;
        check<int>(1, sol.maximumElementAfterDecrementingAndRearranging(arr), expected, false);
    }
    {  // Test 2
        vector<int> arr = {100,1,1000};
        int expected = 3;
        check<int>(2, sol.maximumElementAfterDecrementingAndRearranging(arr), expected, false);
    }
    {  // Test 3
        vector<int> arr = {1,2,3,4,5};
        int expected = 5;
        check<int>(3, sol.maximumElementAfterDecrementingAndRearranging(arr), expected, false);
    }
    summary();
    return 0;
}
