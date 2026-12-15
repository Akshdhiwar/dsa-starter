/*
 * Koko Eating Bananas
 * https://leetcode.com/problems/koko-eating-bananas/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Koko has piles of bananas and h hours. Each hour she picks one pile and eats k bananas
 * from it (finishing the pile if it has fewer). Return the minimum integer eating speed k
 * such that she can eat all bananas within h hours.
 *
 * Constraints: 1 <= piles.length <= h <= 10^9, 1 <= piles[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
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
        vector<int> piles = {3,6,7,11};
        int h = 8;
        int expected = 4;
        check<int>(1, sol.minEatingSpeed(piles, h), expected, false);
    }
    {  // Test 2
        vector<int> piles = {30,11,23,4,20};
        int h = 5;
        int expected = 30;
        check<int>(2, sol.minEatingSpeed(piles, h), expected, false);
    }
    {  // Test 3
        vector<int> piles = {30,11,23,4,20};
        int h = 6;
        int expected = 23;
        check<int>(3, sol.minEatingSpeed(piles, h), expected, false);
    }
    summary();
    return 0;
}
