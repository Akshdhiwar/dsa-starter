/*
 * Adding Spaces to a String
 * https://leetcode.com/problems/adding-spaces-to-a-string/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Given a string s and a strictly increasing array spaces, insert a space before the
 * character at each given index in the original string. Return the modified string.
 *
 * Constraints: 1 <= s.length <= 3*10^5, 1 <= spaces.length <= 3*10^5, 0 <= spaces[i] <=
 * s.length - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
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
        string s = "LeetcodeHelpsMeLearn";
        vector<int> spaces = {8,13,15};
        string expected = "Leetcode Helps Me Learn";
        check<string>(1, sol.addSpaces(s, spaces), expected, false);
    }
    {  // Test 2
        string s = "icodeinpython";
        vector<int> spaces = {1,5,7,9};
        string expected = "i code in py thon";
        check<string>(2, sol.addSpaces(s, spaces), expected, false);
    }
    {  // Test 3
        string s = "spacing";
        vector<int> spaces = {0,1,2,3,4,5,6};
        string expected = " s p a c i n g";
        check<string>(3, sol.addSpaces(s, spaces), expected, false);
    }
    summary();
    return 0;
}
