/*
 * Profitable Schemes
 * https://leetcode.com/problems/profitable-schemes/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * There are n members. The i-th crime needs group[i] members and yields profit[i]. A
 * member can do at most one crime. Count schemes (subsets of crimes) with profit at least
 * minProfit using at most n members in total. Return the count modulo 10^9+7.
 *
 * Constraints: 1 <= n <= 100, 0 <= minProfit <= 100, 1 <= group.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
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
        int minProfit = 3;
        vector<int> group = {2,2};
        vector<int> profit = {2,3};
        int expected = 2;
        check<int>(1, sol.profitableSchemes(n, minProfit, group, profit), expected, false);
    }
    {  // Test 2
        int n = 10;
        int minProfit = 5;
        vector<int> group = {2,3,5};
        vector<int> profit = {6,7,8};
        int expected = 7;
        check<int>(2, sol.profitableSchemes(n, minProfit, group, profit), expected, false);
    }
    summary();
    return 0;
}
