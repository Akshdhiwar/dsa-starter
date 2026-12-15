/*
 * Search Suggestions System
 * https://leetcode.com/problems/search-suggestions-system/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * After each character of searchWord is typed, suggest at most three product names from
 * products having a common prefix with it. If more than three match, return the three
 * lexicographically smallest. Return a list of lists of suggestions after each character.
 *
 * Constraints: 1 <= products.length <= 1000, 1 <= searchWord.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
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
        vector<string> products = {"mobile","mouse","moneypot","monitor","mousepad"};
        string searchWord = "mouse";
        vector<vector<string>> expected = {{"mobile","moneypot","monitor"},{"mobile","moneypot","monitor"},{"mouse","mousepad"},{"mouse","mousepad"},{"mouse","mousepad"}};
        check<vector<vector<string>>>(1, sol.suggestedProducts(products, searchWord), expected, false);
    }
    {  // Test 2
        vector<string> products = {"havana"};
        string searchWord = "havana";
        vector<vector<string>> expected = {{"havana"},{"havana"},{"havana"},{"havana"},{"havana"},{"havana"}};
        check<vector<vector<string>>>(2, sol.suggestedProducts(products, searchWord), expected, false);
    }
    {  // Test 3
        vector<string> products = {"bags","baggage","banner","box","cloths"};
        string searchWord = "bags";
        vector<vector<string>> expected = {{"baggage","bags","banner"},{"baggage","bags","banner"},{"baggage","bags"},{"bags"}};
        check<vector<vector<string>>>(3, sol.suggestedProducts(products, searchWord), expected, false);
    }
    summary();
    return 0;
}
