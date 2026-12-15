/*
 * Grumpy Bookstore Owner
 * https://leetcode.com/problems/grumpy-bookstore-owner/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * customers[i] customers enter at minute i. If grumpy[i] == 1 the owner is grumpy and
 * those customers are unsatisfied. The owner can use a secret technique once for `minutes`
 * consecutive minutes to not be grumpy. Return the maximum number of satisfied customers.
 *
 * Constraints: 1 <= minutes <= n <= 2*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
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
        vector<int> customers = {1,0,1,2,1,1,7,5};
        vector<int> grumpy = {0,1,0,1,0,1,0,1};
        int minutes = 3;
        int expected = 16;
        check<int>(1, sol.maxSatisfied(customers, grumpy, minutes), expected, false);
    }
    {  // Test 2
        vector<int> customers = {1};
        vector<int> grumpy = {0};
        int minutes = 1;
        int expected = 1;
        check<int>(2, sol.maxSatisfied(customers, grumpy, minutes), expected, false);
    }
    summary();
    return 0;
}
