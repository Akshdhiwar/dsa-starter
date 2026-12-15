/*
 * Two City Scheduling
 * https://leetcode.com/problems/two-city-scheduling/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * costs[i] = [aCost_i, bCost_i] is the cost of flying person i to city A or B. Fly exactly
 * n people to each city (2n people total). Return the minimum total cost.
 *
 * Constraints: 2 * n == costs.length, 2 <= costs.length <= 100, costs.length is even, 1 <=
 * costs[i][j] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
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
        vector<vector<int>> costs = {{10,20},{30,200},{400,50},{30,20}};
        int expected = 110;
        check<int>(1, sol.twoCitySchedCost(costs), expected, false);
    }
    {  // Test 2
        vector<vector<int>> costs = {{259,770},{448,54},{926,667},{184,139},{840,118},{577,469}};
        int expected = 1859;
        check<int>(2, sol.twoCitySchedCost(costs), expected, false);
    }
    {  // Test 3
        vector<vector<int>> costs = {{515,563},{451,713},{537,709},{343,819},{855,779},{457,60},{650,359},{631,42}};
        int expected = 3086;
        check<int>(3, sol.twoCitySchedCost(costs), expected, false);
    }
    summary();
    return 0;
}
