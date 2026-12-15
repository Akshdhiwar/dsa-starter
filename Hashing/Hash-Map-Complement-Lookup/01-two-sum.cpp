/*
 * Two Sum
 * https://leetcode.com/problems/two-sum/
 * Topic: Hashing  >  Pattern: Hash Map — Complement Lookup
 *
 * Given an array of integers nums and an integer target, return indices of the two numbers
 * such that they add up to target. Exactly one solution exists and you may not use the
 * same element twice. You can return the answer in any order.
 *
 * Constraints: 2 <= nums.length <= 10^4, -10^9 <= nums[i], target <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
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
        vector<int> nums = {2,7,11,15};
        int target = 9;
        vector<int> expected = {0,1};
        check<vector<int>>(1, sol.twoSum(nums, target), expected, true);
    }
    {  // Test 2
        vector<int> nums = {3,2,4};
        int target = 6;
        vector<int> expected = {1,2};
        check<vector<int>>(2, sol.twoSum(nums, target), expected, true);
    }
    {  // Test 3
        vector<int> nums = {3,3};
        int target = 6;
        vector<int> expected = {0,1};
        check<vector<int>>(3, sol.twoSum(nums, target), expected, true);
    }
    summary();
    return 0;
}
