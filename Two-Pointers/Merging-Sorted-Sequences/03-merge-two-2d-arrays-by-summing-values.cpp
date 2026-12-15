/*
 * Merge Two 2D Arrays by Summing Values
 * https://leetcode.com/problems/merge-two-2d-arrays-by-summing-values/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * Each array holds [id, value] pairs sorted by id with unique ids. Merge them into one
 * array sorted by id where an id present in either array appears once with the sum of its
 * values (0 if missing from one).
 *
 * Constraints: 1 <= nums1.length, nums2.length <= 200, 1 <= id, value <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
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
        vector<vector<int>> nums1 = {{1,2},{2,3},{4,5}};
        vector<vector<int>> nums2 = {{1,4},{3,2},{4,1}};
        vector<vector<int>> expected = {{1,6},{2,3},{3,2},{4,6}};
        check<vector<vector<int>>>(1, sol.mergeArrays(nums1, nums2), expected, false);
    }
    {  // Test 2
        vector<vector<int>> nums1 = {{2,4},{3,6},{5,5}};
        vector<vector<int>> nums2 = {{1,3},{4,3}};
        vector<vector<int>> expected = {{1,3},{2,4},{3,6},{4,3},{5,5}};
        check<vector<vector<int>>>(2, sol.mergeArrays(nums1, nums2), expected, false);
    }
    summary();
    return 0;
}
