/*
 * Combination Sum II
 * https://leetcode.com/problems/combination-sum-ii/
 * Topic: Backtracking  >  Pattern: Combinations
 *
 * Given a collection of candidate numbers (may contain duplicates) and a target, find all
 * unique combinations where the candidate numbers sum to target. Each number in candidates
 * may be used once only, and the solution set must not contain duplicate combinations.
 *
 * Constraints: 1 <= candidates.length <= 100, 1 <= candidates[i] <= 50, 1 <= target <= 30
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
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
        vector<int> candidates = {10,1,2,7,6,1,5};
        int target = 8;
        vector<vector<int>> expected = {{1,1,6},{1,2,5},{1,7},{2,6}};
        check<vector<vector<int>>>(1, sol.combinationSum2(candidates, target), expected, true);
    }
    {  // Test 2
        vector<int> candidates = {2,5,2,1,2};
        int target = 5;
        vector<vector<int>> expected = {{1,2,2},{5}};
        check<vector<vector<int>>>(2, sol.combinationSum2(candidates, target), expected, true);
    }
    summary();
    return 0;
}
