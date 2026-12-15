/*
 * Shortest Distance After Road Addition Queries I
 * https://leetcode.com/problems/shortest-distance-after-road-addition-queries-i/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * There are n cities (0..n-1) with a one-way road from i to i+1 for each 0 <= i < n-1.
 * queries[i] = [u, v] adds a new one-way road from u to v. After each query, return the
 * length of the shortest path from city 0 to city n-1.
 *
 * Constraints: 3 <= n <= 500, 1 <= queries.length <= 500, 0 <= u < v < n, v - u > 1, no
 * duplicate queries.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {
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
        vector<vector<int>> queries = {{2,4},{0,2},{0,4}};
        vector<int> expected = {3,2,1};
        check<vector<int>>(1, sol.shortestDistanceAfterQueries(n, queries), expected, false);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> queries = {{0,3},{0,2}};
        vector<int> expected = {1,1};
        check<vector<int>>(2, sol.shortestDistanceAfterQueries(n, queries), expected, false);
    }
    summary();
    return 0;
}
