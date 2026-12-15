/*
 * Number of Music Playlists
 * https://leetcode.com/problems/number-of-music-playlists/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * You have n songs and want a playlist of length goal such that every song is played at
 * least once and a song can only be replayed after k other songs have been played. Return
 * the number of possible playlists modulo 10^9+7.
 *
 * Constraints: 0 <= k < n <= goal <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numMusicPlaylists(int n, int goal, int k) {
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
        int n = 3;
        int goal = 3;
        int k = 1;
        int expected = 6;
        check<int>(1, sol.numMusicPlaylists(n, goal, k), expected, false);
    }
    {  // Test 2
        int n = 2;
        int goal = 3;
        int k = 0;
        int expected = 6;
        check<int>(2, sol.numMusicPlaylists(n, goal, k), expected, false);
    }
    {  // Test 3
        int n = 2;
        int goal = 3;
        int k = 1;
        int expected = 2;
        check<int>(3, sol.numMusicPlaylists(n, goal, k), expected, false);
    }
    summary();
    return 0;
}
