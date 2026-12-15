/*
 * Uncrossed Lines
 * https://leetcode.com/problems/uncrossed-lines/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Write nums1 and nums2 on two horizontal lines. Connect nums1[i] and nums2[j] with a
 * straight line if they are equal, such that no connecting lines cross and no number is in
 * more than one line. Return the maximum number of connecting lines.
 *
 * Constraints: 1 <= nums1.length, nums2.length <= 500, 1 <= nums[i] <= 2000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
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
        vector<int> nums1 = {1,4,2};
        vector<int> nums2 = {1,2,4};
        int expected = 2;
        check<int>(1, sol.maxUncrossedLines(nums1, nums2), expected, false);
    }
    {  // Test 2
        vector<int> nums1 = {2,5,1,2,5};
        vector<int> nums2 = {10,5,2,1,5,2};
        int expected = 3;
        check<int>(2, sol.maxUncrossedLines(nums1, nums2), expected, false);
    }
    {  // Test 3
        vector<int> nums1 = {1,3,7,1,7,5};
        vector<int> nums2 = {1,9,2,5,1};
        int expected = 2;
        check<int>(3, sol.maxUncrossedLines(nums1, nums2), expected, false);
    }
    summary();
    return 0;
}
