/*
 * Freedom Trail
 * https://leetcode.com/problems/freedom-trail/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * A circular dial `ring` has characters engraved. Spell the word `key` by rotating the
 * ring (clockwise or anticlockwise, 1 step each) so the needed character is at the 12:00
 * position, then pressing the button (1 step). Return the minimum number of steps to spell
 * all characters of key.
 *
 * Constraints: 1 <= ring.length, key.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findRotateSteps(string ring, string key) {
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
        string ring = "godding";
        string key = "gd";
        int expected = 4;
        check<int>(1, sol.findRotateSteps(ring, key), expected, false);
    }
    {  // Test 2
        string ring = "godding";
        string key = "godding";
        int expected = 13;
        check<int>(2, sol.findRotateSteps(ring, key), expected, false);
    }
    summary();
    return 0;
}
