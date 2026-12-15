/*
 * Find the Town Judge
 * https://leetcode.com/problems/find-the-town-judge/
 * Topic: Graphs  >  Pattern: Graph Representation & Basics
 *
 * In a town of n people labelled 1..n there may be a secret town judge. The judge trusts
 * nobody, everybody else trusts the judge, and there is exactly one person satisfying
 * both. trust[i] = [a, b] means a trusts b. Return the label of the judge, or -1 if none
 * exists.
 *
 * Constraints: 1 <= n <= 1000, 0 <= trust.length <= 10^4, trust[i].length == 2, all pairs
 * unique, a != b.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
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
        int n = 2;
        vector<vector<int>> trust = {{1,2}};
        int expected = 2;
        check<int>(1, sol.findJudge(n, trust), expected, false);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> trust = {{1,3},{2,3}};
        int expected = 3;
        check<int>(2, sol.findJudge(n, trust), expected, false);
    }
    {  // Test 3
        int n = 3;
        vector<vector<int>> trust = {{1,3},{2,3},{3,1}};
        int expected = -1;
        check<int>(3, sol.findJudge(n, trust), expected, false);
    }
    {  // Test 4
        int n = 1;
        vector<vector<int>> trust = {};
        int expected = 1;
        check<int>(4, sol.findJudge(n, trust), expected, false);
    }
    summary();
    return 0;
}
