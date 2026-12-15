/*
 * Find the Maximum Sum of Node Values
 * https://leetcode.com/problems/find-the-maximum-sum-of-node-values/
 * Topic: Greedy Algorithms  >  Pattern: Advanced Greedy
 *
 * An undirected tree with n nodes has values nums[i]. In one operation choose an edge [u,
 * v] and set nums[u] = nums[u] XOR k and nums[v] = nums[v] XOR k. Return the maximum
 * possible sum of node values after any number of operations.
 *
 * Constraints: 2 <= n <= 2*10^4, 1 <= k <= 10^9, 0 <= nums[i] <= 10^9, edges form a tree
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumValueSum(vector<int>& nums, int k, vector<vector<int>>& edges) {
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
        vector<int> nums = {1,2,1};
        int k = 3;
        vector<vector<int>> edges = {{0,1},{0,2}};
        long long expected = 6;
        check<long long>(1, sol.maximumValueSum(nums, k, edges), expected, false);
    }
    {  // Test 2
        vector<int> nums = {2,3};
        int k = 7;
        vector<vector<int>> edges = {{0,1}};
        long long expected = 9;
        check<long long>(2, sol.maximumValueSum(nums, k, edges), expected, false);
    }
    {  // Test 3
        vector<int> nums = {7,7,7,7,7,7};
        int k = 3;
        vector<vector<int>> edges = {{0,1},{0,2},{0,3},{0,4},{0,5}};
        long long expected = 42;
        check<long long>(3, sol.maximumValueSum(nums, k, edges), expected, false);
    }
    summary();
    return 0;
}
