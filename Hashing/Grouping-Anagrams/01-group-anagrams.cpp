/*
 * Group Anagrams
 * https://leetcode.com/problems/group-anagrams/
 * Topic: Hashing  >  Pattern: Grouping & Anagrams
 *
 * Given an array of strings strs, group the anagrams together. You can return the answer
 * in any order.
 *
 * Constraints: 1 <= strs.length <= 10^4, 0 <= strs[i].length <= 100, lowercase English
 * letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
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
        vector<string> strs = {"eat","tea","tan","ate","nat","bat"};
        vector<vector<string>> expected = {{"bat"},{"nat","tan"},{"ate","eat","tea"}};
        check<vector<vector<string>>>(1, sol.groupAnagrams(strs), expected, true);
    }
    {  // Test 2
        vector<string> strs = {""};
        vector<vector<string>> expected = {{""}};
        check<vector<vector<string>>>(2, sol.groupAnagrams(strs), expected, true);
    }
    {  // Test 3
        vector<string> strs = {"a"};
        vector<vector<string>> expected = {{"a"}};
        check<vector<vector<string>>>(3, sol.groupAnagrams(strs), expected, true);
    }
    summary();
    return 0;
}
