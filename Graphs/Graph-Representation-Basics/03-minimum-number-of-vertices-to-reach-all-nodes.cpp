/*
 * Minimum Number of Vertices to Reach all Nodes
 * https://leetcode.com/problems/minimum-number-of-vertices-to-reach-all-nodes/
 * Topic: Graphs  >  Pattern: Graph Representation & Basics
 *
 * Given a directed acyclic graph with n vertices (0..n-1) and edges[i] = [from, to], find
 * the smallest set of vertices from which all nodes in the graph are reachable. A unique
 * solution is guaranteed. Return the vertices in any order.
 *
 * Constraints: 2 <= n <= 10^5, 1 <= edges.length <= min(10^5, n*(n-1)/2).
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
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
        int n = 6;
        vector<vector<int>> edges = {{0,1},{0,2},{2,5},{3,4},{4,2}};
        vector<int> expected = {0,3};
        check<vector<int>>(1, sol.findSmallestSetOfVertices(n, edges), expected, true);
    }
    {  // Test 2
        int n = 5;
        vector<vector<int>> edges = {{0,1},{2,1},{3,1},{1,4},{2,4}};
        vector<int> expected = {0,2,3};
        check<vector<int>>(2, sol.findSmallestSetOfVertices(n, edges), expected, true);
    }
    summary();
    return 0;
}
