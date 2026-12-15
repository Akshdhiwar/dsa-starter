/*
 * Build a Matrix With Conditions
 * https://leetcode.com/problems/build-a-matrix-with-conditions/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * Build a k x k matrix containing each of 1..k exactly once (other cells 0).
 * rowConditions[i] = [a, b] requires a to be in a strictly higher row than b;
 * colConditions[i] = [a, b] requires a to be in a strictly left column than b. Return any
 * valid matrix, or an empty matrix if impossible. (Tests here use inputs with a unique
 * answer.)
 *
 * Constraints: 2 <= k <= 400
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> buildMatrix(int k, vector<vector<int>>& rowConditions, vector<vector<int>>& colConditions) {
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
        int k = 3;
        vector<vector<int>> rowConditions = {{1,2},{2,3}};
        vector<vector<int>> colConditions = {{3,2},{2,1}};
        vector<vector<int>> expected = {{0,0,1},{0,2,0},{3,0,0}};
        check<vector<vector<int>>>(1, sol.buildMatrix(k, rowConditions, colConditions), expected, false);
    }
    {  // Test 2
        int k = 3;
        vector<vector<int>> rowConditions = {{1,2},{2,3},{3,1}};
        vector<vector<int>> colConditions = {{2,1}};
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(2, sol.buildMatrix(k, rowConditions, colConditions), expected, false);
    }
    summary();
    return 0;
}
