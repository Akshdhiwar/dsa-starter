/*
 * Most Profitable Path in a Tree
 * https://leetcode.com/problems/most-profitable-path-in-a-tree/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * An undirected tree rooted at 0 with n nodes. amount[i] is the gate price (negative, you
 * pay) or cash reward (positive) at node i. Alice starts at 0 and walks to a leaf; Bob
 * starts at node bob and walks toward 0, both moving one step per second. If they reach a
 * node at the same time they split the amount; if one has already opened a gate it is free
 * for the other. Return the maximum net income Alice can get walking to some leaf.
 *
 * Constraints: 2 <= n <= 10^5, edges.length == n-1, amount[i] is even, -10^4 <= amount[i]
 * <= 10^4.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mostProfitablePath(vector<vector<int>>& edges, int bob, vector<int>& amount) {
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
        vector<vector<int>> edges = {{0,1},{1,2},{1,3},{3,4}};
        int bob = 3;
        vector<int> amount = {-2,4,2,-4,6};
        int expected = 6;
        check<int>(1, sol.mostProfitablePath(edges, bob, amount), expected, false);
    }
    {  // Test 2
        vector<vector<int>> edges = {{0,1}};
        int bob = 1;
        vector<int> amount = {-7280,2350};
        int expected = -7280;
        check<int>(2, sol.mostProfitablePath(edges, bob, amount), expected, false);
    }
    summary();
    return 0;
}
