/*
 * Minimum Fuel Cost to Report to the Capital
 * https://leetcode.com/problems/minimum-fuel-cost-to-report-to-the-capital/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * A tree of n cities (0..n-1), capital is city 0, with bidirectional roads. Each city has
 * one representative with a car of `seats` seats (including the driver). Moving a car
 * across a road costs one liter. Return the minimum liters of fuel needed for all
 * representatives to reach the capital.
 *
 * Constraints: 1 <= n <= 10^5, roads.length == n-1, 1 <= seats <= 10^5.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minimumFuelCost(vector<vector<int>>& roads, int seats) {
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
        vector<vector<int>> roads = {{0,1},{0,2},{0,3}};
        int seats = 5;
        long long expected = 3;
        check<long long>(1, sol.minimumFuelCost(roads, seats), expected, false);
    }
    {  // Test 2
        vector<vector<int>> roads = {{3,1},{3,2},{1,0},{0,4},{0,5},{4,6}};
        int seats = 2;
        long long expected = 7;
        check<long long>(2, sol.minimumFuelCost(roads, seats), expected, false);
    }
    {  // Test 3
        vector<vector<int>> roads = {};
        int seats = 1;
        long long expected = 0;
        check<long long>(3, sol.minimumFuelCost(roads, seats), expected, false);
    }
    summary();
    return 0;
}
