/*
 * Maximize Y-Sum by Picking a Triplet of Distinct X-Values
 * https://leetcode.com/problems/maximize-ysum-by-picking-a-triplet-of-distinct-xvalues/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Choose three indices i, j, k such that x[i], x[j], x[k] are pairwise distinct and
 * maximize y[i] + y[j] + y[k]. Return the maximum sum, or -1 if no such triplet exists.
 *
 * Constraints: n == x.length == y.length, 3 <= n <= 10^5, 1 <= x[i], y[i] <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSumDistinctTriplet(vector<int>& x, vector<int>& y) {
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
        vector<int> x = {1,2,1,3,2};
        vector<int> y = {5,3,4,6,2};
        int expected = 14;
        check<int>(1, sol.maxSumDistinctTriplet(x, y), expected, false);
    }
    {  // Test 2
        vector<int> x = {1,2,1,2};
        vector<int> y = {4,5,6,7};
        int expected = -1;
        check<int>(2, sol.maxSumDistinctTriplet(x, y), expected, false);
    }
    summary();
    return 0;
}
