/*
 * Largest Color Value in a Directed Graph
 * https://leetcode.com/problems/largest-color-value-in-a-directed-graph/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * A directed graph has n nodes where colors[i] is the lowercase colour of node i, and
 * edges[j] = [a, b] is a directed edge. The colour value of a path is the count of the
 * most frequent colour on it. Return the largest colour value over all valid paths, or -1
 * if the graph has a cycle.
 *
 * Constraints: 1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {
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
        string colors = "abaca";
        vector<vector<int>> edges = {{0,1},{0,2},{2,3},{3,4}};
        int expected = 3;
        check<int>(1, sol.largestPathValue(colors, edges), expected, false);
    }
    {  // Test 2
        string colors = "a";
        vector<vector<int>> edges = {{0,0}};
        int expected = -1;
        check<int>(2, sol.largestPathValue(colors, edges), expected, false);
    }
    {  // Test 3
        string colors = "a";
        vector<vector<int>> edges = {};
        int expected = 1;
        check<int>(3, sol.largestPathValue(colors, edges), expected, false);
    }
    summary();
    return 0;
}
