/*
 * Combination Sum III
 * https://leetcode.com/problems/combination-sum-iii/
 * Topic: Backtracking  >  Pattern: Combinations
 *
 * Find all valid combinations of k numbers that sum up to n such that only numbers 1
 * through 9 are used and each number is used at most once. Return a list of all possible
 * valid combinations (no duplicates, any order).
 *
 * Constraints: 2 <= k <= 9, 1 <= n <= 60
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum3(int k, int n) {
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
        int k = 3;
        int n = 7;
        vector<vector<int>> expected = {{1,2,4}};
        check<vector<vector<int>>>(1, sol.combinationSum3(k, n), expected, true);
    }
    {  // Test 2
        int k = 3;
        int n = 9;
        vector<vector<int>> expected = {{1,2,6},{1,3,5},{2,3,4}};
        check<vector<vector<int>>>(2, sol.combinationSum3(k, n), expected, true);
    }
    {  // Test 3
        int k = 4;
        int n = 1;
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(3, sol.combinationSum3(k, n), expected, true);
    }
    summary();
    return 0;
}
