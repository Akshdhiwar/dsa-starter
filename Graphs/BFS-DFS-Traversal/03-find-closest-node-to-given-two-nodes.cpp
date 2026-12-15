/*
 * Find Closest Node to Given Two Nodes
 * https://leetcode.com/problems/find-closest-node-to-given-two-nodes/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * A directed graph of n nodes where each node has at most one outgoing edge: edges[i] is
 * the node i points to, or -1. Return the index of the node reachable from both node1 and
 * node2 that minimizes max(dist1, dist2); break ties by the smallest index. Return -1 if
 * no such node.
 *
 * Constraints: 2 <= n <= 10^5, -1 <= edges[i] < n, edges[i] != i.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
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
        vector<int> edges = {2,2,3,-1};
        int node1 = 0;
        int node2 = 1;
        int expected = 2;
        check<int>(1, sol.closestMeetingNode(edges, node1, node2), expected, false);
    }
    {  // Test 2
        vector<int> edges = {1,2,-1};
        int node1 = 0;
        int node2 = 2;
        int expected = 2;
        check<int>(2, sol.closestMeetingNode(edges, node1, node2), expected, false);
    }
    {  // Test 3
        vector<int> edges = {1,2,-1};
        int node1 = 2;
        int node2 = 0;
        int expected = 2;
        check<int>(3, sol.closestMeetingNode(edges, node1, node2), expected, false);
    }
    {  // Test 4
        vector<int> edges = {5,3,1,0,2,4,5};
        int node1 = 3;
        int node2 = 2;
        int expected = 3;
        check<int>(4, sol.closestMeetingNode(edges, node1, node2), expected, false);
    }
    summary();
    return 0;
}
