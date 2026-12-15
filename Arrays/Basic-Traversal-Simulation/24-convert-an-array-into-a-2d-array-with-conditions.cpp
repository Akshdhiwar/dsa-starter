/*
 * Convert an Array Into a 2D Array With Conditions
 * https://leetcode.com/problems/convert-an-array-into-a-2d-array-with-conditions/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Build a 2D array from nums such that each row has distinct integers, every element of
 * nums is used, and the number of rows is minimal. Any valid answer is accepted on
 * LeetCode; here the tests use inputs with a unique answer (row order and order within
 * rows ignored).
 *
 * Constraints: 1 <= nums.length <= 200, 1 <= nums[i] <= nums.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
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
        vector<int> nums = {1,2,3,4};
        vector<vector<int>> expected = {{1,2,3,4}};
        check<vector<vector<int>>>(1, sol.findMatrix(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {1,1,1};
        vector<vector<int>> expected = {{1},{1},{1}};
        check<vector<vector<int>>>(2, sol.findMatrix(nums), expected, true);
    }
    {  // Test 3
        vector<int> nums = {1,1,2,2};
        vector<vector<int>> expected = {{1,2},{1,2}};
        check<vector<vector<int>>>(3, sol.findMatrix(nums), expected, true);
    }
    summary();
    return 0;
}
