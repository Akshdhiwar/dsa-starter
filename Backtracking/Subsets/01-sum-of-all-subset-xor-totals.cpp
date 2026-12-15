/*
 * Sum of All Subsets XOR Total
 * https://leetcode.com/problems/sum-of-all-subset-xor-totals/
 * Topic: Backtracking  >  Pattern: Subsets
 *
 * The XOR total of an array is the bitwise XOR of all its elements (0 if empty). Given
 * nums, return the sum of the XOR totals of every subset of nums. Subsets with the same
 * elements but different indices are counted separately.
 *
 * Constraints: 1 <= nums.length <= 12, 1 <= nums[i] <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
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
        vector<int> nums = {1,3};
        int expected = 6;
        check<int>(1, sol.subsetXORSum(nums), expected, false);
    }
    {  // Test 2
        vector<int> nums = {5,1,6};
        int expected = 28;
        check<int>(2, sol.subsetXORSum(nums), expected, false);
    }
    {  // Test 3
        vector<int> nums = {3,4,5,6,7,8};
        int expected = 480;
        check<int>(3, sol.subsetXORSum(nums), expected, false);
    }
    summary();
    return 0;
}
