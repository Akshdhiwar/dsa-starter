/*
 * 3Sum
 * https://leetcode.com/problems/3sum/
 * Topic: Two Pointers  >  Pattern: Multi-Pointer Sums (kSum)
 *
 * Return all the unique triplets [nums[i], nums[j], nums[k]] such that i, j, k are
 * distinct and nums[i] + nums[j] + nums[k] == 0. The solution set must not contain
 * duplicate triplets.
 *
 * Constraints: 3 <= nums.length <= 3000, -10^5 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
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
        vector<int> nums = {-1,0,1,2,-1,-4};
        vector<vector<int>> expected = {{-1,-1,2},{-1,0,1}};
        check<vector<vector<int>>>(1, sol.threeSum(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {0,1,1};
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(2, sol.threeSum(nums), expected, true);
    }
    {  // Test 3
        vector<int> nums = {0,0,0};
        vector<vector<int>> expected = {{0,0,0}};
        check<vector<vector<int>>>(3, sol.threeSum(nums), expected, true);
    }
    summary();
    return 0;
}
