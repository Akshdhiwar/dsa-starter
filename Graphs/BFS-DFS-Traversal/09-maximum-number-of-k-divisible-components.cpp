/*
 * Maximum Number of K-Divisible Components
 * https://leetcode.com/problems/maximum-number-of-k-divisible-components/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * An undirected tree with n nodes (0..n-1) and node values values[i]. Delete any set of
 * edges (possibly none) so that the sum of values in every resulting connected component
 * is divisible by k. Return the maximum number of components. The total sum of values is
 * guaranteed divisible by k.
 *
 * Constraints: 1 <= n <= 3*10^4, 0 <= values[i] <= 10^9, 1 <= k <= 10^9.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxKDivisibleComponents(int n, vector<vector<int>>& edges, vector<int>& values, int k) {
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
        vector<vector<int>> edges = {{0,2},{1,2},{2,3},{2,4}};
        vector<int> values = {1,8,1,4,4};
        int k = 6;
        int expected = 2;
        check<int>(1, sol.maxKDivisibleComponents(n, edges, values, k), expected, false);
    }
    {  // Test 2
        int n = 7;
        vector<vector<int>> edges = {{0,1},{0,2},{1,3},{1,4},{2,5},{2,6}};
        vector<int> values = {3,0,6,1,5,2,1};
        int k = 3;
        int expected = 3;
        check<int>(2, sol.maxKDivisibleComponents(n, edges, values, k), expected, false);
    }
    {  // Test 3
        int n = 1;
        vector<vector<int>> edges = {};
        vector<int> values = {0};
        int k = 1;
        int expected = 1;
        check<int>(3, sol.maxKDivisibleComponents(n, edges, values, k), expected, false);
    }
    summary();
    return 0;
}
