/*
 * Divide Array Into Arrays With Max Difference
 * https://leetcode.com/problems/divide-array-into-arrays-with-max-difference/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Divide nums (length n, multiple of 3) into n/3 arrays of size 3 such that the difference
 * between any two elements in one array is at most k. Return the 2D array, or an empty
 * array if impossible. The answer (when it exists) is unique up to ordering here.
 *
 * Constraints: n % 3 == 0, 1 <= n <= 10^5, 1 <= nums[i] <= 10^5, 1 <= k <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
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
        vector<int> nums = {1,3,4,8,7,9,3,5,1};
        int k = 2;
        vector<vector<int>> expected = {{1,1,3},{3,4,5},{7,8,9}};
        check<vector<vector<int>>>(1, sol.divideArray(nums, k), expected, true);
    }
    {  // Test 2
        vector<int> nums = {2,4,2,2,5,2};
        int k = 2;
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(2, sol.divideArray(nums, k), expected, true);
    }
    {  // Test 3
        vector<int> nums = {4,2,9,8,2,12,7,12,10,5,8,5,5,7,9,2,5,11};
        int k = 14;
        vector<vector<int>> expected = {{2,2,2},{4,5,5},{5,5,7},{7,8,8},{9,9,10},{11,12,12}};
        check<vector<vector<int>>>(3, sol.divideArray(nums, k), expected, true);
    }
    summary();
    return 0;
}
