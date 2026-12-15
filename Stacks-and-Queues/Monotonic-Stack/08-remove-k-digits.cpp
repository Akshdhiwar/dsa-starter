/*
 * Remove K Digits
 * https://leetcode.com/problems/remove-k-digits/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Given a non-negative integer num as a string, remove k digits so that the new number is
 * the smallest possible. The result must not contain leading zeros (return "0" if empty).
 *
 * Constraints: 1 <= k <= num.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeKdigits(string num, int k) {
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
        string num = "1432219";
        int k = 3;
        string expected = "1219";
        check<string>(1, sol.removeKdigits(num, k), expected, false);
    }
    {  // Test 2
        string num = "10200";
        int k = 1;
        string expected = "200";
        check<string>(2, sol.removeKdigits(num, k), expected, false);
    }
    {  // Test 3
        string num = "10";
        int k = 2;
        string expected = "0";
        check<string>(3, sol.removeKdigits(num, k), expected, false);
    }
    summary();
    return 0;
}
