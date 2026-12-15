/*
 * Minimum Cost Walk in Weighted Graph
 * https://leetcode.com/problems/minimum-cost-walk-in-weighted-graph/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * An undirected weighted graph has n nodes; edges[i] = [u, v, w]. The cost of a walk is
 * the bitwise AND of all edge weights on it (edges may be reused). For each query [s, t],
 * return the minimum cost of a walk from s to t, or -1 if none exists. If s == t the cost
 * is 0.
 *
 * Constraints: 2 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> minimumCost(int n, vector<vector<int>>& edges, vector<vector<int>>& query) {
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
        vector<vector<int>> edges = {{0,1,7},{1,3,7},{1,2,1}};
        vector<vector<int>> query = {{0,3},{3,4}};
        vector<int> expected = {1,-1};
        check<vector<int>>(1, sol.minimumCost(n, edges, query), expected, false);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> edges = {{0,2,7},{0,1,15},{1,2,6},{1,2,1}};
        vector<vector<int>> query = {{1,2}};
        vector<int> expected = {0};
        check<vector<int>>(2, sol.minimumCost(n, edges, query), expected, false);
    }
    summary();
    return 0;
}
