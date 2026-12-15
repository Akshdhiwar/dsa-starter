/*
 * Take Gifts From the Richest Pile
 * https://leetcode.com/problems/take-gifts-from-the-richest-pile/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Each second, pick the pile with the most gifts and leave behind floor(sqrt(gifts in
 * pile)) gifts (take the rest). Repeat for k seconds. Return the number of gifts remaining
 * after k seconds.
 *
 * Constraints: 1 <= gifts.length <= 10^3, 1 <= gifts[i] <= 10^9, 1 <= k <= 10^3
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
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
        vector<int> gifts = {25,64,9,4,100};
        int k = 4;
        long long expected = 29;
        check<long long>(1, sol.pickGifts(gifts, k), expected, false);
    }
    {  // Test 2
        vector<int> gifts = {1,1,1,1};
        int k = 4;
        long long expected = 4;
        check<long long>(2, sol.pickGifts(gifts, k), expected, false);
    }
    summary();
    return 0;
}
