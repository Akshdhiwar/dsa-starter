/*
 * Number of Operations to Make Network Connected
 * https://leetcode.com/problems/number-of-operations-to-make-network-connected/
 * Topic: Graphs  >  Pattern: Connected Components
 *
 * n computers (0..n-1) with connections[i] = [a, b] cables. In one operation you may
 * remove a cable between two directly connected computers and place it between any two
 * disconnected computers. Return the minimum number of operations needed to connect all
 * computers, or -1 if impossible.
 *
 * Constraints: 1 <= n <= 10^5, 1 <= connections.length <= min(n*(n-1)/2, 10^5), no
 * repeated connections.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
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
        vector<vector<int>> connections = {{0,1},{0,2},{1,2}};
        int expected = 1;
        check<int>(1, sol.makeConnected(n, connections), expected, false);
    }
    {  // Test 2
        int n = 6;
        vector<vector<int>> connections = {{0,1},{0,2},{0,3},{1,2},{1,3}};
        int expected = 2;
        check<int>(2, sol.makeConnected(n, connections), expected, false);
    }
    {  // Test 3
        int n = 6;
        vector<vector<int>> connections = {{0,1},{0,2},{0,3},{1,2}};
        int expected = -1;
        check<int>(3, sol.makeConnected(n, connections), expected, false);
    }
    summary();
    return 0;
}
