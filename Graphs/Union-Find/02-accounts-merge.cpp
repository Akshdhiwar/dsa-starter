/*
 * Accounts Merge
 * https://leetcode.com/problems/accounts-merge/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * accounts[i] = [name, email1, email2, ...]. Two accounts belong to the same person if
 * they share an email. Merge accounts; each result lists the name followed by its emails
 * in sorted order. Accounts may be returned in any order.
 *
 * Constraints: 1 <= accounts.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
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
        vector<vector<string>> accounts = {{"John","johnsmith@mail.com","john_newyork@mail.com"},{"John","johnsmith@mail.com","john00@mail.com"},{"Mary","mary@mail.com"},{"John","johnnybravo@mail.com"}};
        vector<vector<string>> expected = {{"John","john00@mail.com","john_newyork@mail.com","johnsmith@mail.com"},{"Mary","mary@mail.com"},{"John","johnnybravo@mail.com"}};
        check<vector<vector<string>>>(1, sol.accountsMerge(accounts), expected, true);
    }
    {  // Test 2
        vector<vector<string>> accounts = {{"A","a@x.com"}};
        vector<vector<string>> expected = {{"A","a@x.com"}};
        check<vector<vector<string>>>(2, sol.accountsMerge(accounts), expected, true);
    }
    summary();
    return 0;
}
