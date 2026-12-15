/*
 * String Matching in an Array
 * https://leetcode.com/problems/string-matching-in-an-array/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Return all strings in words that are a substring of another word in words. You may
 * return the answer in any order.
 *
 * Constraints: 1 <= words.length <= 100, 1 <= words[i].length <= 30, all strings unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> stringMatching(vector<string>& words) {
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
        vector<string> words = {"mass","as","hero","superhero"};
        vector<string> expected = {"as","hero"};
        check<vector<string>>(1, sol.stringMatching(words), expected, true);
    }
    {  // Test 2
        vector<string> words = {"leetcode","et","code"};
        vector<string> expected = {"et","code"};
        check<vector<string>>(2, sol.stringMatching(words), expected, true);
    }
    {  // Test 3
        vector<string> words = {"blue","green","bu"};
        vector<string> expected = {};
        check<vector<string>>(3, sol.stringMatching(words), expected, true);
    }
    summary();
    return 0;
}
