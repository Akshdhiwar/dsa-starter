/*
 * Find Missing and Repeated Values
 * https://leetcode.com/problems/find-missing-and-repeated-values/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * You are given a 0-indexed n x n integer matrix grid containing values in [1, n^2]. Each
 * integer appears exactly once except a which appears twice and b which is missing. Return
 * an array ans of size 2 where ans[0] = a and ans[1] = b.
 *
 * Constraints: 2 <= n == grid.length == grid[i].length <= 50
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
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
        vector<vector<int>> grid = {{1,3},{2,2}};
        vector<int> expected = {2,4};
        check<vector<int>>(1, sol.findMissingAndRepeatedValues(grid), expected, false);
    }
    {  // Test 2
        vector<vector<int>> grid = {{9,1,7},{8,9,2},{3,4,6}};
        vector<int> expected = {9,5};
        check<vector<int>>(2, sol.findMissingAndRepeatedValues(grid), expected, false);
    }
    summary();
    return 0;
}
