/*
 * Ones and Zeroes
 * https://leetcode.com/problems/ones-and-zeroes/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Given binary strings strs and integers m and n, return the size of the largest subset of
 * strs such that it has at most m zeros and n ones in total.
 *
 * Constraints: 1 <= strs.length <= 600, 1 <= strs[i].length <= 100, 1 <= m, n <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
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
        vector<string> strs = {"10","0001","111001","1","0"};
        int m = 5;
        int n = 3;
        int expected = 4;
        check<int>(1, sol.findMaxForm(strs, m, n), expected, false);
    }
    {  // Test 2
        vector<string> strs = {"10","0","1"};
        int m = 1;
        int n = 1;
        int expected = 2;
        check<int>(2, sol.findMaxForm(strs, m, n), expected, false);
    }
    summary();
    return 0;
}
