/*
 * Path with Maximum Probability
 * https://leetcode.com/problems/path-with-maximum-probability/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * An undirected weighted graph of n nodes has edges[i] = [a, b] that succeeds with
 * probability succProb[i]. Return the maximum success probability of a path from
 * start_node to end_node, or 0 if no path exists.
 *
 * Constraints: 2 <= n <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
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
        vector<vector<int>> edges = {{0,1},{1,2},{0,2}};
        vector<double> succProb = {0.5,0.5,0.2};
        int start_node = 0;
        int end_node = 2;
        double expected = 0.25;
        check<double>(1, sol.maxProbability(n, edges, succProb, start_node, end_node), expected, false);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> edges = {{0,1},{1,2},{0,2}};
        vector<double> succProb = {0.5,0.5,0.3};
        int start_node = 0;
        int end_node = 2;
        double expected = 0.3;
        check<double>(2, sol.maxProbability(n, edges, succProb, start_node, end_node), expected, false);
    }
    {  // Test 3
        int n = 3;
        vector<vector<int>> edges = {{0,1}};
        vector<double> succProb = {0.5};
        int start_node = 0;
        int end_node = 2;
        double expected = 0.0;
        check<double>(3, sol.maxProbability(n, edges, succProb, start_node, end_node), expected, false);
    }
    summary();
    return 0;
}
