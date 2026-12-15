/*
 * Number of Provinces
 * https://leetcode.com/problems/number-of-provinces/
 * Topic: Graphs  >  Pattern: Connected Components
 *
 * There are n cities; isConnected[i][j] = 1 means cities i and j are directly connected
 * (symmetric, isConnected[i][i] = 1). A province is a group of directly or indirectly
 * connected cities. Return the number of provinces.
 *
 * Constraints: 1 <= n <= 200.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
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
        vector<vector<int>> isConnected = {{1,1,0},{1,1,0},{0,0,1}};
        int expected = 2;
        check<int>(1, sol.findCircleNum(isConnected), expected, false);
    }
    {  // Test 2
        vector<vector<int>> isConnected = {{1,0,0},{0,1,0},{0,0,1}};
        int expected = 3;
        check<int>(2, sol.findCircleNum(isConnected), expected, false);
    }
    {  // Test 3
        vector<vector<int>> isConnected = {{1}};
        int expected = 1;
        check<int>(3, sol.findCircleNum(isConnected), expected, false);
    }
    summary();
    return 0;
}
