/*
 * Minimized Maximum of Products Distributed to Any Store
 * https://leetcode.com/problems/minimized-maximum-of-products-distributed-to-any-store/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * There are n stores and m product types, quantities[i] units of type i. Distribute all
 * products so each store gets at most one product type (any amount), minimizing x, the
 * maximum number of products given to any store. Return the minimum possible x.
 *
 * Constraints: m == quantities.length, 1 <= m <= n <= 10^5, 1 <= quantities[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimizedMaximum(int n, vector<int>& quantities) {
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
        int n = 6;
        vector<int> quantities = {11,6};
        int expected = 3;
        check<int>(1, sol.minimizedMaximum(n, quantities), expected, false);
    }
    {  // Test 2
        int n = 7;
        vector<int> quantities = {15,10,10};
        int expected = 5;
        check<int>(2, sol.minimizedMaximum(n, quantities), expected, false);
    }
    {  // Test 3
        int n = 1;
        vector<int> quantities = {100000};
        int expected = 100000;
        check<int>(3, sol.minimizedMaximum(n, quantities), expected, false);
    }
    summary();
    return 0;
}
