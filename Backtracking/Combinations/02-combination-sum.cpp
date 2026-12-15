/*
 * Combination Sum
 * https://leetcode.com/problems/combination-sum/
 * Topic: Backtracking  >  Pattern: Combinations
 *
 * Given an array of distinct integers candidates and a target, return all unique
 * combinations of candidates where the chosen numbers sum to target. The same number may
 * be chosen an unlimited number of times. Return in any order.
 *
 * Constraints: 1 <= candidates.length <= 30, 2 <= candidates[i] <= 40 (distinct), 1 <=
 * target <= 40
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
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
        vector<int> candidates = {2,3,6,7};
        int target = 7;
        vector<vector<int>> expected = {{2,2,3},{7}};
        check<vector<vector<int>>>(1, sol.combinationSum(candidates, target), expected, true);
    }
    {  // Test 2
        vector<int> candidates = {2,3,5};
        int target = 8;
        vector<vector<int>> expected = {{2,2,2,2},{2,3,3},{3,5}};
        check<vector<vector<int>>>(2, sol.combinationSum(candidates, target), expected, true);
    }
    {  // Test 3
        vector<int> candidates = {2};
        int target = 1;
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(3, sol.combinationSum(candidates, target), expected, true);
    }
    summary();
    return 0;
}
