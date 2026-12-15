/*
 * Shortest Path with Alternating Colors
 * https://leetcode.com/problems/shortest-path-with-alternating-colors/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * A directed graph with n nodes (0..n-1) whose edges are red or blue (self loops and
 * parallel edges allowed). Return answer[x] = length of the shortest path from node 0 to x
 * whose edge colors alternate, or -1 if none exists.
 *
 * Constraints: 1 <= n <= 100, 0 <= redEdges.length, blueEdges.length <= 400.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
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
        int n = 3;
        vector<vector<int>> redEdges = {{0,1},{1,2}};
        vector<vector<int>> blueEdges = {};
        vector<int> expected = {0,1,-1};
        check<vector<int>>(1, sol.shortestAlternatingPaths(n, redEdges, blueEdges), expected, false);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> redEdges = {{0,1}};
        vector<vector<int>> blueEdges = {{2,1}};
        vector<int> expected = {0,1,-1};
        check<vector<int>>(2, sol.shortestAlternatingPaths(n, redEdges, blueEdges), expected, false);
    }
    {  // Test 3
        int n = 5;
        vector<vector<int>> redEdges = {{0,1},{1,2},{2,3},{3,4}};
        vector<vector<int>> blueEdges = {{1,2},{2,3},{3,1}};
        vector<int> expected = {0,1,2,3,7};
        check<vector<int>>(3, sol.shortestAlternatingPaths(n, redEdges, blueEdges), expected, false);
    }
    summary();
    return 0;
}
