/*
 * Continuous Subarray Sum
 * https://leetcode.com/problems/continuous-subarray-sum/
 * Topic: Hashing  >  Pattern: Prefix Sum + Hash Map
 *
 * Return true if nums has a good subarray: a subarray of length at least two whose
 * elements sum up to a multiple of k. Otherwise return false.
 *
 * Constraints: 1 <= nums.length <= 10^5, 0 <= nums[i] <= 10^9, 1 <= k <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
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
        vector<int> nums = {23,2,4,6,7};
        int k = 6;
        bool expected = true;
        check<bool>(1, sol.checkSubarraySum(nums, k), expected, false);
    }
    {  // Test 2
        vector<int> nums = {23,2,6,4,7};
        int k = 6;
        bool expected = true;
        check<bool>(2, sol.checkSubarraySum(nums, k), expected, false);
    }
    {  // Test 3
        vector<int> nums = {23,2,6,4,7};
        int k = 13;
        bool expected = false;
        check<bool>(3, sol.checkSubarraySum(nums, k), expected, false);
    }
    summary();
    return 0;
}
