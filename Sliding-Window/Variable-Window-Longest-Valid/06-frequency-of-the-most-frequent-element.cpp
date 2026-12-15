/*
 * Frequency of The Most Frequent Element
 * https://leetcode.com/problems/frequency-of-the-most-frequent-element/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * In one operation you may increment an element by 1. With at most k operations total,
 * return the maximum possible frequency of an element in nums.
 *
 * Constraints: 1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^5, 1 <= k <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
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
        vector<int> nums = {1,2,4};
        int k = 5;
        int expected = 3;
        check<int>(1, sol.maxFrequency(nums, k), expected, false);
    }
    {  // Test 2
        vector<int> nums = {1,4,8,13};
        int k = 5;
        int expected = 2;
        check<int>(2, sol.maxFrequency(nums, k), expected, false);
    }
    {  // Test 3
        vector<int> nums = {3,9,6};
        int k = 2;
        int expected = 1;
        check<int>(3, sol.maxFrequency(nums, k), expected, false);
    }
    summary();
    return 0;
}
