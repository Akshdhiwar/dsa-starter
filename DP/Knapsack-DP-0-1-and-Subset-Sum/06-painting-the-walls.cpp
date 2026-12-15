/*
 * Painting the Walls
 * https://leetcode.com/problems/painting-the-walls/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Two painters paint n walls. The paid painter paints wall i in time[i] units for cost[i].
 * The free painter paints any wall in 1 unit for free, but only while the paid painter is
 * working. Return the minimum money to paint all walls.
 *
 * Constraints: 1 <= cost.length <= 500, 1 <= cost[i] <= 10^6, 1 <= time[i] <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int paintWalls(vector<int>& cost, vector<int>& time) {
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
        vector<int> cost = {1,2,3,2};
        vector<int> time = {1,2,3,2};
        int expected = 3;
        check<int>(1, sol.paintWalls(cost, time), expected, false);
    }
    {  // Test 2
        vector<int> cost = {2,3,4,2};
        vector<int> time = {1,1,1,1};
        int expected = 4;
        check<int>(2, sol.paintWalls(cost, time), expected, false);
    }
    summary();
    return 0;
}
