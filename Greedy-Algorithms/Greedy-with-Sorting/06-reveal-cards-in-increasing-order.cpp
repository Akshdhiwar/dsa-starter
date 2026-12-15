/*
 * Reveal Cards In Increasing Order
 * https://leetcode.com/problems/reveal-cards-in-increasing-order/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * Repeat: take the top card of the deck, reveal it and remove it; then if cards remain,
 * move the next top card to the bottom. Return an ordering of the deck such that the
 * revealed cards come out in increasing order.
 *
 * Constraints: 1 <= deck.length <= 1000, 1 <= deck[i] <= 10^6, all values unique
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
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
        vector<int> deck = {17,13,11,2,3,5,7};
        vector<int> expected = {2,13,3,11,5,17,7};
        check<vector<int>>(1, sol.deckRevealedIncreasing(deck), expected, false);
    }
    {  // Test 2
        vector<int> deck = {1,1000};
        vector<int> expected = {1,1000};
        check<vector<int>>(2, sol.deckRevealedIncreasing(deck), expected, false);
    }
    {  // Test 3
        vector<int> deck = {5};
        vector<int> expected = {5};
        check<vector<int>>(3, sol.deckRevealedIncreasing(deck), expected, false);
    }
    summary();
    return 0;
}
