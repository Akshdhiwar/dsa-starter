/*
 * Assign Cookies
 * https://leetcode.com/problems/assign-cookies/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Child i has greed factor g[i]; cookie j has size s[j]. A cookie j can satisfy child i if
 * s[j] >= g[i]. Each child gets at most one cookie. Return the maximum number of content
 * children.
 *
 * Constraints: 1 <= g.length <= 3*10^4, 0 <= s.length <= 3*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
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
        vector<int> g = {1,2,3};
        vector<int> s = {1,1};
        int expected = 1;
        check<int>(1, sol.findContentChildren(g, s), expected, false);
    }
    {  // Test 2
        vector<int> g = {1,2};
        vector<int> s = {1,2,3};
        int expected = 2;
        check<int>(2, sol.findContentChildren(g, s), expected, false);
    }
    summary();
    return 0;
}
