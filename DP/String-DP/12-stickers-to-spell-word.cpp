/*
 * Stickers to Spell Word
 * https://leetcode.com/problems/stickers-to-spell-word/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Given n stickers (each a lowercase word, each usable unlimited times, letters may be cut
 * out individually) and a target string, return the minimum number of stickers needed to
 * spell out target, or -1 if impossible.
 *
 * Constraints: n == stickers.length, 1 <= n <= 50, 1 <= target.length <= 15
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minStickers(vector<string>& stickers, string target) {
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
        vector<string> stickers = {"with","example","science"};
        string target = "thehat";
        int expected = 3;
        check<int>(1, sol.minStickers(stickers, target), expected, false);
    }
    {  // Test 2
        vector<string> stickers = {"notice","possible"};
        string target = "basicbasic";
        int expected = -1;
        check<int>(2, sol.minStickers(stickers, target), expected, false);
    }
    summary();
    return 0;
}
