/*
 * Solving Questions With Brainpower
 * https://leetcode.com/problems/solving-questions-with-brainpower/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * questions[i] = [points_i, brainpower_i]. Processing in order, solving question i earns
 * points_i but you must skip the next brainpower_i questions; skipping a question moves
 * you on. Return the maximum points you can earn.
 *
 * Constraints: 1 <= questions.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long mostPoints(vector<vector<int>>& questions) {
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
        vector<vector<int>> questions = {{3,2},{4,3},{4,4},{2,5}};
        long long expected = 5;
        check<long long>(1, sol.mostPoints(questions), expected, false);
    }
    {  // Test 2
        vector<vector<int>> questions = {{1,1},{2,2},{3,3},{4,4},{5,5}};
        long long expected = 7;
        check<long long>(2, sol.mostPoints(questions), expected, false);
    }
    summary();
    return 0;
}
