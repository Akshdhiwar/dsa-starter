/*
 * Stone Game III
 * https://leetcode.com/problems/stone-game-iii/
 * Topic: Dynamic Programming  >  Pattern: Interval, Partition & Game DP
 *
 * Alice and Bob take turns, Alice first. On a turn a player takes 1, 2 or 3 stones from
 * the front of the row of stones (values may be negative). The player with the highest
 * score wins. Return "Alice", "Bob", or "Tie" assuming optimal play.
 *
 * Constraints: 1 <= stoneValue.length <= 5*10^4, -1000 <= stoneValue[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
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
        vector<int> stoneValue = {1,2,3,7};
        string expected = "Bob";
        check<string>(1, sol.stoneGameIII(stoneValue), expected, false);
    }
    {  // Test 2
        vector<int> stoneValue = {1,2,3,-9};
        string expected = "Alice";
        check<string>(2, sol.stoneGameIII(stoneValue), expected, false);
    }
    {  // Test 3
        vector<int> stoneValue = {1,2,3,6};
        string expected = "Tie";
        check<string>(3, sol.stoneGameIII(stoneValue), expected, false);
    }
    summary();
    return 0;
}
