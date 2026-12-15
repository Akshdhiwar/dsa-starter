/*
 * Find Missing Observations
 * https://leetcode.com/problems/find-missing-observations/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * You have m observed dice rolls (rolls) and n missing ones. The mean of all n+m rolls
 * (6-sided dice) is `mean`. Return any array of n missing rolls, or an empty array if
 * impossible. (Tests use inputs with a unique answer.)
 *
 * Constraints: m == rolls.length, 1 <= n, m <= 10^5, 1 <= rolls[i], mean <= 6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> missingRolls(vector<int>& rolls, int mean, int n) {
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
        vector<int> rolls = {3,2,4,3};
        int mean = 4;
        int n = 2;
        vector<int> expected = {6,6};
        check<vector<int>>(1, sol.missingRolls(rolls, mean, n), expected, false);
    }
    {  // Test 2
        vector<int> rolls = {1,2,3,4};
        int mean = 6;
        int n = 4;
        vector<int> expected = {};
        check<vector<int>>(2, sol.missingRolls(rolls, mean, n), expected, false);
    }
    {  // Test 3
        vector<int> rolls = {3};
        int mean = 4;
        int n = 1;
        vector<int> expected = {5};
        check<vector<int>>(3, sol.missingRolls(rolls, mean, n), expected, false);
    }
    summary();
    return 0;
}
