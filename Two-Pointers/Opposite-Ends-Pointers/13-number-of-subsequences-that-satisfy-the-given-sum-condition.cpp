/*
 * Number of Subsequences That Satisfy The Given Sum Condition
 * https://leetcode.com/problems/number-of-subsequences-that-satisfy-the-given-sum-condition/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Return the number of non-empty subsequences of nums such that the sum of the minimum and
 * maximum element is <= target. Answer modulo 10^9+7.
 *
 * Constraints: 1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^6, 1 <= target <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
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
        vector<int> nums = {3,5,6,7};
        int target = 9;
        int expected = 4;
        check<int>(1, sol.numSubseq(nums, target), expected, false);
    }
    {  // Test 2
        vector<int> nums = {3,3,6,8};
        int target = 10;
        int expected = 6;
        check<int>(2, sol.numSubseq(nums, target), expected, false);
    }
    {  // Test 3
        vector<int> nums = {2,3,3,4,6,7};
        int target = 12;
        int expected = 61;
        check<int>(3, sol.numSubseq(nums, target), expected, false);
    }
    summary();
    return 0;
}
