/*
 * Best Team with no Conflicts
 * https://leetcode.com/problems/best-team-with-no-conflicts/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Pick a team of players maximizing total score. A conflict exists if a younger player has
 * a strictly higher score than an older player (same age never conflicts). Return the
 * highest overall score of any team with no conflicts.
 *
 * Constraints: 1 <= scores.length == ages.length <= 1000, 1 <= scores[i] <= 10^6, 1 <=
 * ages[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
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
        vector<int> scores = {1,3,5,10,15};
        vector<int> ages = {1,2,3,4,5};
        int expected = 34;
        check<int>(1, sol.bestTeamScore(scores, ages), expected, false);
    }
    {  // Test 2
        vector<int> scores = {4,5,6,5};
        vector<int> ages = {2,1,2,1};
        int expected = 16;
        check<int>(2, sol.bestTeamScore(scores, ages), expected, false);
    }
    {  // Test 3
        vector<int> scores = {1,2,3,5};
        vector<int> ages = {8,9,10,1};
        int expected = 6;
        check<int>(3, sol.bestTeamScore(scores, ages), expected, false);
    }
    summary();
    return 0;
}
