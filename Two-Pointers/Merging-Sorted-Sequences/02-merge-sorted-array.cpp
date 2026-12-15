/*
 * Merge Sorted Array
 * https://leetcode.com/problems/merge-sorted-array/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * nums1 has length m + n where the first m elements are valid and the last n are 0
 * placeholders; nums2 has n elements. Both are sorted non-decreasing. Merge nums2 into
 * nums1 in-place as one sorted array.
 *
 * Constraints: 0 <= m, n <= 200, 1 <= m + n <= 200
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // TODO: write your logic here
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
        vector<int> nums1 = {1,2,3,0,0,0};
        int m = 3;
        vector<int> nums2 = {2,5,6};
        int n = 3;
        sol.merge(nums1, m, nums2, n);
        vector<int> expected = {1,2,2,3,5,6};
        check<vector<int>>(1, nums1, expected, false);
    }
    {  // Test 2
        vector<int> nums1 = {1};
        int m = 1;
        vector<int> nums2 = {};
        int n = 0;
        sol.merge(nums1, m, nums2, n);
        vector<int> expected = {1};
        check<vector<int>>(2, nums1, expected, false);
    }
    {  // Test 3
        vector<int> nums1 = {0};
        int m = 0;
        vector<int> nums2 = {1};
        int n = 1;
        sol.merge(nums1, m, nums2, n);
        vector<int> expected = {1};
        check<vector<int>>(3, nums1, expected, false);
    }
    summary();
    return 0;
}
