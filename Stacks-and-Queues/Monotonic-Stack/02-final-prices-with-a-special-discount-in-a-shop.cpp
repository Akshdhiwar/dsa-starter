/*
 * Final Prices With a Special Discount in a Shop
 * https://leetcode.com/problems/final-prices-with-a-special-discount-in-a-shop/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * For item i, you receive a discount equal to prices[j] where j is the smallest index > i
 * with prices[j] <= prices[i] (no discount if none). Return the final price of every item.
 *
 * Constraints: 1 <= prices.length <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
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
        vector<int> prices = {8,4,6,2,3};
        vector<int> expected = {4,2,4,2,3};
        check<vector<int>>(1, sol.finalPrices(prices), expected, false);
    }
    {  // Test 2
        vector<int> prices = {1,2,3,4,5};
        vector<int> expected = {1,2,3,4,5};
        check<vector<int>>(2, sol.finalPrices(prices), expected, false);
    }
    {  // Test 3
        vector<int> prices = {10,1,1,6};
        vector<int> expected = {9,0,1,6};
        check<vector<int>>(3, sol.finalPrices(prices), expected, false);
    }
    summary();
    return 0;
}
