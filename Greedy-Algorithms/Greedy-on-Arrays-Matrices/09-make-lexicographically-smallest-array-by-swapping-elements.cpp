/*
 * Make Lexicographically Smallest Array by Swapping Elements
 * https://leetcode.com/problems/make-lexicographically-smallest-array-by-swapping-elements/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * In one operation you may swap nums[i] and nums[j] if |nums[i] - nums[j]| <= limit.
 * Return the lexicographically smallest array obtainable by any number of operations.
 *
 * Constraints: 1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9, 1 <= limit <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> lexicographicallySmallestArray(vector<int>& nums, int limit) {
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
        vector<int> nums = {1,5,3,9,8};
        int limit = 2;
        vector<int> expected = {1,3,5,8,9};
        check<vector<int>>(1, sol.lexicographicallySmallestArray(nums, limit), expected, false);
    }
    {  // Test 2
        vector<int> nums = {1,7,6,18,2,1};
        int limit = 3;
        vector<int> expected = {1,6,7,18,1,2};
        check<vector<int>>(2, sol.lexicographicallySmallestArray(nums, limit), expected, false);
    }
    {  // Test 3
        vector<int> nums = {1,7,28,19,10};
        int limit = 3;
        vector<int> expected = {1,7,28,19,10};
        check<vector<int>>(3, sol.lexicographicallySmallestArray(nums, limit), expected, false);
    }
    summary();
    return 0;
}
