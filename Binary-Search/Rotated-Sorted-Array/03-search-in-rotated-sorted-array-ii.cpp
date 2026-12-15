/*
 * Search In Rotated Sorted Array II
 * https://leetcode.com/problems/search-in-rotated-sorted-array-ii/
 * Topic: Binary Search  >  Pattern: Rotated Sorted Array
 *
 * A non-decreasing array (values may repeat) was possibly rotated at an unknown pivot.
 * Return true if target is in nums, otherwise false. Try to decrease the overall operation
 * steps as much as possible.
 *
 * Constraints: 1 <= nums.length <= 5000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool search(vector<int>& nums, int target) {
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
        vector<int> nums = {2,5,6,0,0,1,2};
        int target = 0;
        bool expected = true;
        check<bool>(1, sol.search(nums, target), expected, false);
    }
    {  // Test 2
        vector<int> nums = {2,5,6,0,0,1,2};
        int target = 3;
        bool expected = false;
        check<bool>(2, sol.search(nums, target), expected, false);
    }
    {  // Test 3
        vector<int> nums = {1,0,1,1,1};
        int target = 0;
        bool expected = true;
        check<bool>(3, sol.search(nums, target), expected, false);
    }
    summary();
    return 0;
}
