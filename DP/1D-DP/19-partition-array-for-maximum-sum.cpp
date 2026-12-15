/*
 * Partition Array for Maximum Sum
 * https://leetcode.com/problems/partition-array-for-maximum-sum/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Partition arr into contiguous subarrays of length at most k. Each subarray's values
 * become the maximum of that subarray. Return the largest possible sum after partitioning.
 *
 * Constraints: 1 <= k <= arr.length <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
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
        vector<int> arr = {1,15,7,9,2,5,10};
        int k = 3;
        int expected = 84;
        check<int>(1, sol.maxSumAfterPartitioning(arr, k), expected, false);
    }
    {  // Test 2
        vector<int> arr = {1,4,1,5,7,3,6,1,9,9,3};
        int k = 4;
        int expected = 83;
        check<int>(2, sol.maxSumAfterPartitioning(arr, k), expected, false);
    }
    {  // Test 3
        vector<int> arr = {1};
        int k = 1;
        int expected = 1;
        check<int>(3, sol.maxSumAfterPartitioning(arr, k), expected, false);
    }
    summary();
    return 0;
}
