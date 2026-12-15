/*
 * Find the Difference of Two Arrays
 * https://leetcode.com/problems/find-the-difference-of-two-arrays/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Given two 0-indexed integer arrays nums1 and nums2, return a list answer of size 2 where
 * answer[0] is the list of distinct integers in nums1 which are not present in nums2, and
 * answer[1] is the list of distinct integers in nums2 which are not present in nums1. The
 * integers in the lists may be returned in any order.
 *
 * Constraints: 1 <= nums1.length, nums2.length <= 1000, -1000 <= nums1[i], nums2[i] <=
 * 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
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
        vector<int> nums1 = {1,2,3};
        vector<int> nums2 = {2,4,6};
        vector<vector<int>> expected = {{1,3},{4,6}};
        check<vector<vector<int>>>(1, sol.findDifference(nums1, nums2), expected, true);
    }
    {  // Test 2
        vector<int> nums1 = {1,2,3,3};
        vector<int> nums2 = {1,1,2,2};
        vector<vector<int>> expected = {{3},{}};
        check<vector<vector<int>>>(2, sol.findDifference(nums1, nums2), expected, true);
    }
    summary();
    return 0;
}
