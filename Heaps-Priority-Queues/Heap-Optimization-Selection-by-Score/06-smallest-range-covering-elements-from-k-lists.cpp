/*
 * Smallest Range Covering Elements from K Lists
 * https://leetcode.com/problems/smallest-range-covering-elements-from-k-lists/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap Optimization (Selection by Score)
 *
 * You have k lists of integers sorted in non-decreasing order. Find the smallest range [a,
 * b] that includes at least one number from each of the k lists. Range [a,b] is smaller
 * than [c,d] if b - a < d - c, or a < c when b - a == d - c.
 *
 * Constraints: nums.length == k, 1 <= k <= 3500, 1 <= nums[i].length <= 50, -10^5 <=
 * nums[i][j] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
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
        vector<vector<int>> nums = {{4,10,15,24,26},{0,9,12,20},{5,18,22,30}};
        vector<int> expected = {20,24};
        check<vector<int>>(1, sol.smallestRange(nums), expected, false);
    }
    {  // Test 2
        vector<vector<int>> nums = {{1,2,3},{1,2,3},{1,2,3}};
        vector<int> expected = {1,1};
        check<vector<int>>(2, sol.smallestRange(nums), expected, false);
    }
    summary();
    return 0;
}
