/*
 * Bus Routes
 * https://leetcode.com/problems/bus-routes/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * routes[i] is the list of bus stops that bus i travels in an endless loop. Starting at
 * stop `source` (not on any bus initially), you may only travel by bus. Return the least
 * number of buses you must take to reach `target`, or -1 if impossible.
 *
 * Constraints: 1 <= routes.length <= 500, 1 <= routes[i].length <= 10^5, 0 <=
 * routes[i][j], source, target < 10^6.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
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
        vector<vector<int>> routes = {{1,2,7},{3,6,7}};
        int source = 1;
        int target = 6;
        int expected = 2;
        check<int>(1, sol.numBusesToDestination(routes, source, target), expected, false);
    }
    {  // Test 2
        vector<vector<int>> routes = {{7,12},{4,5,15},{6},{15,19},{9,12,13}};
        int source = 15;
        int target = 12;
        int expected = -1;
        check<int>(2, sol.numBusesToDestination(routes, source, target), expected, false);
    }
    {  // Test 3
        vector<vector<int>> routes = {{1,2,7},{3,6,7}};
        int source = 1;
        int target = 1;
        int expected = 0;
        check<int>(3, sol.numBusesToDestination(routes, source, target), expected, false);
    }
    summary();
    return 0;
}
