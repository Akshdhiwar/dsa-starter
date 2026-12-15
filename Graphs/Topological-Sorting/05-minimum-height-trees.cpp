/*
 * Minimum Height Trees
 * https://leetcode.com/problems/minimum-height-trees/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * A tree of n nodes (0..n-1) is given by edges. You may choose any node as the root. Among
 * all rooted trees, those with minimum height are MHTs. Return the labels of all MHT
 * roots, in any order.
 *
 * Constraints: 1 <= n <= 2*10^4, edges form a tree.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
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
        int n = 4;
        vector<vector<int>> edges = {{1,0},{1,2},{1,3}};
        vector<int> expected = {1};
        check<vector<int>>(1, sol.findMinHeightTrees(n, edges), expected, true);
    }
    {  // Test 2
        int n = 6;
        vector<vector<int>> edges = {{3,0},{3,1},{3,2},{3,4},{5,4}};
        vector<int> expected = {3,4};
        check<vector<int>>(2, sol.findMinHeightTrees(n, edges), expected, true);
    }
    {  // Test 3
        int n = 1;
        vector<vector<int>> edges = {};
        vector<int> expected = {0};
        check<vector<int>>(3, sol.findMinHeightTrees(n, edges), expected, true);
    }
    summary();
    return 0;
}
