/*
 * Critical Connections in a Network
 * https://leetcode.com/problems/critical-connections-in-a-network/
 * Topic: Graphs  >  Pattern: Advanced Graph Algorithms
 *
 * n servers (0..n-1) connected by undirected connections [a, b]. A critical connection is
 * one whose removal disconnects some servers. Return all critical connections in any
 * order.
 *
 * Constraints: 2 <= n <= 10^5, the network is connected.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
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
        vector<vector<int>> connections = {{0,1},{1,2},{2,0},{1,3}};
        vector<vector<int>> expected = {{1,3}};
        check<vector<vector<int>>>(1, sol.criticalConnections(n, connections), expected, true);
    }
    {  // Test 2
        int n = 2;
        vector<vector<int>> connections = {{0,1}};
        vector<vector<int>> expected = {{0,1}};
        check<vector<vector<int>>>(2, sol.criticalConnections(n, connections), expected, true);
    }
    summary();
    return 0;
}
