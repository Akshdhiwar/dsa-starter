/*
 * Bag of Tokens
 * https://leetcode.com/problems/bag-of-tokens/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * You start with `power` and score 0. Face-up, a token costs tokens[i] power and gives 1
 * score (needs power >= tokens[i]). Face-down, it costs 1 score and gives tokens[i] power
 * (needs score >= 1). Each token is played at most once. Return the maximum possible
 * score.
 *
 * Constraints: 0 <= tokens.length <= 1000, 0 <= tokens[i], power < 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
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
        vector<int> tokens = {100};
        int power = 50;
        int expected = 0;
        check<int>(1, sol.bagOfTokensScore(tokens, power), expected, false);
    }
    {  // Test 2
        vector<int> tokens = {200,100};
        int power = 150;
        int expected = 1;
        check<int>(2, sol.bagOfTokensScore(tokens, power), expected, false);
    }
    {  // Test 3
        vector<int> tokens = {100,200,300,400};
        int power = 200;
        int expected = 2;
        check<int>(3, sol.bagOfTokensScore(tokens, power), expected, false);
    }
    summary();
    return 0;
}
