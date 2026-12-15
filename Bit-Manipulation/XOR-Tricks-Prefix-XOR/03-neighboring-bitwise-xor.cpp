/*
 * Neighboring Bitwise XOR
 * https://leetcode.com/problems/neighboring-bitwise-xor/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * derived[i] = original[i] ^ original[i+1] for i < n-1, and derived[n-1] = original[n-1] ^
 * original[0], for some binary array original. Return true if such an original exists.
 *
 * Constraints: 1 <= n <= 10^5, derived[i] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool doesValidArrayExist(vector<int>& derived) {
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
        vector<int> derived = {1,1,0};
        bool expected = true;
        check<bool>(1, sol.doesValidArrayExist(derived), expected, false);
    }
    {  // Test 2
        vector<int> derived = {1,1};
        bool expected = true;
        check<bool>(2, sol.doesValidArrayExist(derived), expected, false);
    }
    {  // Test 3
        vector<int> derived = {1,0};
        bool expected = false;
        check<bool>(3, sol.doesValidArrayExist(derived), expected, false);
    }
    summary();
    return 0;
}
