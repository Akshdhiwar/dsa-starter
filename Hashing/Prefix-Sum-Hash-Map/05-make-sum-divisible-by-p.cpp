/*
 * Make Sum Divisible by P
 * https://leetcode.com/problems/make-sum-divisible-by-p/
 * Topic: Hashing  >  Pattern: Prefix Sum + Hash Map
 *
 * Given an array of positive integers nums, remove the smallest subarray (possibly empty)
 * such that the sum of the remaining elements is divisible by p. It is not allowed to
 * remove the whole array. Return the length of the smallest subarray to remove, or -1 if
 * impossible.
 *
 * Constraints: 1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9, 1 <= p <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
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
        vector<int> nums = {3,1,4,2};
        int p = 6;
        int expected = 1;
        check<int>(1, sol.minSubarray(nums, p), expected, false);
    }
    {  // Test 2
        vector<int> nums = {6,3,5,2};
        int p = 9;
        int expected = 2;
        check<int>(2, sol.minSubarray(nums, p), expected, false);
    }
    {  // Test 3
        vector<int> nums = {1,2,3};
        int p = 3;
        int expected = 0;
        check<int>(3, sol.minSubarray(nums, p), expected, false);
    }
    {  // Test 4
        vector<int> nums = {1,2,3};
        int p = 7;
        int expected = -1;
        check<int>(4, sol.minSubarray(nums, p), expected, false);
    }
    summary();
    return 0;
}
