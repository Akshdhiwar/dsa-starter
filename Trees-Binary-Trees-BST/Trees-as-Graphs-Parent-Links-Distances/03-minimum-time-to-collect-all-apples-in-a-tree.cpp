/*
 * Minimum Time to Collect All Apples in a Tree
 * https://leetcode.com/problems/minimum-time-to-collect-all-apples-in-a-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Trees as Graphs (Parent Links, Distances)
 *
 * An undirected tree has n vertices (0..n-1) rooted at 0. Walking one edge costs 1 second.
 * Return the minimum time to collect all apples (hasApple[i] is true if vertex i has an
 * apple) starting at vertex 0 and returning to vertex 0.
 *
 * Constraints: 1 <= n <= 10^5, edges.length == n - 1, hasApple.length == n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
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
        int n = 7;
        vector<vector<int>> edges = {{0,1},{0,2},{1,4},{1,5},{2,3},{2,6}};
        vector<bool> hasApple = {false,false,true,false,true,true,false};
        int expected = 8;
        check<int>(1, sol.minTime(n, edges, hasApple), expected, false);
    }
    {  // Test 2
        int n = 7;
        vector<vector<int>> edges = {{0,1},{0,2},{1,4},{1,5},{2,3},{2,6}};
        vector<bool> hasApple = {false,false,true,false,false,true,false};
        int expected = 6;
        check<int>(2, sol.minTime(n, edges, hasApple), expected, false);
    }
    {  // Test 3
        int n = 7;
        vector<vector<int>> edges = {{0,1},{0,2},{1,4},{1,5},{2,3},{2,6}};
        vector<bool> hasApple = {false,false,false,false,false,false,false};
        int expected = 0;
        check<int>(3, sol.minTime(n, edges, hasApple), expected, false);
    }
    summary();
    return 0;
}
