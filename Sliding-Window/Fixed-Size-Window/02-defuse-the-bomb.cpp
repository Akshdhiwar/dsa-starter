/*
 * Defuse the Bomb
 * https://leetcode.com/problems/defuse-the-bomb/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Given a circular array code and key k, replace every code[i] simultaneously: if k > 0 by
 * the sum of the next k numbers, if k < 0 by the sum of the previous |k| numbers, if k ==
 * 0 by 0. Return the decrypted array.
 *
 * Constraints: 1 <= n <= 100, -(n-1) <= k <= n-1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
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
        vector<int> code = {5,7,1,4};
        int k = 3;
        vector<int> expected = {12,10,16,13};
        check<vector<int>>(1, sol.decrypt(code, k), expected, false);
    }
    {  // Test 2
        vector<int> code = {1,2,3,4};
        int k = 0;
        vector<int> expected = {0,0,0,0};
        check<vector<int>>(2, sol.decrypt(code, k), expected, false);
    }
    {  // Test 3
        vector<int> code = {2,4,9,3};
        int k = -2;
        vector<int> expected = {12,5,6,13};
        check<vector<int>>(3, sol.decrypt(code, k), expected, false);
    }
    summary();
    return 0;
}
