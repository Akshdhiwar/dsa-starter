/*
 * Find Critical and Pseudo Critical Edges in Minimum Spanning Tree
 * https://leetcode.com/problems/find-critical-and-pseudo-critical-edges-in-minimum-spanning-tree/
 * Topic: Graphs  >  Pattern: Minimum Spanning Tree
 *
 * Given a weighted undirected connected graph with n vertices, edges[i] = [a, b, w]. A
 * critical edge is in every MST (removing it increases the MST weight); a pseudo-critical
 * edge is in some but not all MSTs. Return [critical edge indices, pseudo-critical edge
 * indices]; inner lists in ascending order here.
 *
 * Constraints: 2 <= n <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findCriticalAndPseudoCriticalEdges(int n, vector<vector<int>>& edges) {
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
        int n = 5;
        vector<vector<int>> edges = {{0,1,1},{1,2,1},{2,3,2},{0,3,2},{0,4,3},{3,4,3},{1,4,6}};
        vector<vector<int>> expected = {{0,1},{2,3,4,5}};
        check<vector<vector<int>>>(1, sol.findCriticalAndPseudoCriticalEdges(n, edges), expected, false);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> edges = {{0,1,1},{1,2,1},{2,3,1},{0,3,1}};
        vector<vector<int>> expected = {{},{0,1,2,3}};
        check<vector<vector<int>>>(2, sol.findCriticalAndPseudoCriticalEdges(n, edges), expected, false);
    }
    summary();
    return 0;
}
