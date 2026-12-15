/*
 * Restore IP Addresses
 * https://leetcode.com/problems/restore-ip-addresses/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * A valid IP address consists of exactly four integers (0-255) separated by single dots,
 * with no leading zeros. Given a string s of digits, return all possible valid IP
 * addresses that can be formed by inserting dots into s (you cannot reorder or remove
 * digits). Return in any order.
 *
 * Constraints: 1 <= s.length <= 20, s consists of digits only.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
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
        string s = "25525511135";
        vector<string> expected = {"255.255.11.135","255.255.111.35"};
        check<vector<string>>(1, sol.restoreIpAddresses(s), expected, true);
    }
    {  // Test 2
        string s = "0000";
        vector<string> expected = {"0.0.0.0"};
        check<vector<string>>(2, sol.restoreIpAddresses(s), expected, true);
    }
    {  // Test 3
        string s = "101023";
        vector<string> expected = {"1.0.10.23","1.0.102.3","10.1.0.23","10.10.2.3","101.0.2.3"};
        check<vector<string>>(3, sol.restoreIpAddresses(s), expected, true);
    }
    summary();
    return 0;
}
