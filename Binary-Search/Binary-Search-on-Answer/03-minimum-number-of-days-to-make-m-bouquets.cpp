/*
 * Minimum Number of Days to Make M Bouquets
 * https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * bloomDay[i] is the day the i-th flower blooms. A bouquet needs k adjacent bloomed
 * flowers. Return the minimum number of days needed to make m bouquets, or -1 if
 * impossible.
 *
 * Constraints: 1 <= bloomDay.length <= 10^5, 1 <= m <= 10^6, 1 <= k <= n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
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
        vector<int> bloomDay = {1,10,3,10,2};
        int m = 3;
        int k = 1;
        int expected = 3;
        check<int>(1, sol.minDays(bloomDay, m, k), expected, false);
    }
    {  // Test 2
        vector<int> bloomDay = {1,10,3,10,2};
        int m = 3;
        int k = 2;
        int expected = -1;
        check<int>(2, sol.minDays(bloomDay, m, k), expected, false);
    }
    {  // Test 3
        vector<int> bloomDay = {7,7,7,7,12,7,7};
        int m = 2;
        int k = 3;
        int expected = 12;
        check<int>(3, sol.minDays(bloomDay, m, k), expected, false);
    }
    summary();
    return 0;
}
