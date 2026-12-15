/*
 * Letter Tile Possibilities
 * https://leetcode.com/problems/letter-tile-possibilities/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * You have n tiles, where each tile has one letter tiles[i]. Return the number of possible
 * non-empty sequences of letters you can make using the letters printed on those tiles.
 *
 * Constraints: 1 <= tiles.length <= 7, tiles consists of uppercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numTilePossibilities(string tiles) {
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
        string tiles = "AAB";
        int expected = 8;
        check<int>(1, sol.numTilePossibilities(tiles), expected, false);
    }
    {  // Test 2
        string tiles = "AAABBC";
        int expected = 188;
        check<int>(2, sol.numTilePossibilities(tiles), expected, false);
    }
    {  // Test 3
        string tiles = "V";
        int expected = 1;
        check<int>(3, sol.numTilePossibilities(tiles), expected, false);
    }
    summary();
    return 0;
}
