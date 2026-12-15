/*
 * Minimum Index of a Valid Split
 * https://leetcode.com/problems/minimum-index-of-a-valid-split/
 * Topic: Hashing  >  Pattern: Prefix Sum + Hash Map
 *
 * An element x of an integer array arr of length m is dominant if more than m / 2 elements
 * have value x. You are given nums with exactly one dominant element. Split at index i (0
 * <= i < n - 1) into nums[0..i] and nums[i+1..n-1]; the split is valid if both parts have
 * the same dominant element as nums. Return the minimum index of a valid split, or -1 if
 * none exists.
 *
 * Constraints: 1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9, nums has exactly one
 * dominant element.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumIndex(vector<int>& nums) {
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
        vector<int> nums = {1,2,2,2};
        int expected = 2;
        check<int>(1, sol.minimumIndex(nums), expected, false);
    }
    {  // Test 2
        vector<int> nums = {2,1,3,1,1,1,7,1,2,1};
        int expected = 4;
        check<int>(2, sol.minimumIndex(nums), expected, false);
    }
    {  // Test 3
        vector<int> nums = {3,3,3,3,7,2,2};
        int expected = -1;
        check<int>(3, sol.minimumIndex(nums), expected, false);
    }
    summary();
    return 0;
}
