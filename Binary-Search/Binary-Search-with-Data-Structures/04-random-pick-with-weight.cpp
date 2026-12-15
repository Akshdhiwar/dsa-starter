/*
 * Random Pick with Weight
 * https://leetcode.com/problems/random-pick-with-weight/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * Given a 0-indexed array of positive integers w where w[i] is the weight of index i,
 * implement pickIndex() which randomly picks an index in [0, w.length - 1] with
 * probability w[i] / sum(w).
 *
 * Constraints: 1 <= w.length <= 10^4, 1 <= w[i] <= 10^5. (Tests below check the
 * distribution statistically.)
 */

#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    Solution(vector<int>& w) {
        // TODO: initialize your data structure here
    }

    int pickIndex() {
        // TODO: write your logic here
        return -1;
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
    {   // Test 1: single weight -> always index 0
        vector<int> w = {1};
        Solution s(w);
        bool ok = true;
        for (int i = 0; i < 100; ++i) ok = ok && (s.pickIndex() == 0);
        check<bool>(1, ok, true);
    }
    {   // Test 2: w = {1,3} -> index 1 should be picked ~75% of the time
        vector<int> w = {1, 3};
        Solution s(w);
        int N = 20000, c1 = 0; bool inRange = true;
        for (int i = 0; i < N; ++i) { int p = s.pickIndex(); if (p < 0 || p > 1) inRange = false; c1 += (p == 1); }
        double r = (double)c1 / N;
        check<bool>(2, inRange && r > 0.70 && r < 0.80, true);
    }
    {   // Test 3: w = {2,2,6} -> indices picked ~ 20% / 20% / 60%
        vector<int> w = {2, 2, 6};
        Solution s(w);
        int N = 30000, c[3] = {0, 0, 0}; bool inRange = true;
        for (int i = 0; i < N; ++i) { int p = s.pickIndex(); if (p < 0 || p > 2) { inRange = false; continue; } ++c[p]; }
        bool ok = inRange && c[0] > 0.17 * N && c[0] < 0.23 * N && c[1] > 0.17 * N && c[1] < 0.23 * N && c[2] > 0.56 * N && c[2] < 0.64 * N;
        check<bool>(3, ok, true);
    }
    summary();
    return 0;
}
