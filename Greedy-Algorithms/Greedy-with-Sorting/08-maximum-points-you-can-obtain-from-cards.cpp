/*
 * Maximum Points You Can Obtain From Cards
 * https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * Cards are in a row with points cardPoints[i]. In each step you take one card from the
 * beginning or the end, exactly k steps in total. Return the maximum score you can obtain.
 *
 * Constraints: 1 <= cardPoints.length <= 10^5, 1 <= cardPoints[i] <= 10^4, 1 <= k <=
 * cardPoints.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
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
        vector<int> cardPoints = {1,2,3,4,5,6,1};
        int k = 3;
        int expected = 12;
        check<int>(1, sol.maxScore(cardPoints, k), expected, false);
    }
    {  // Test 2
        vector<int> cardPoints = {2,2,2};
        int k = 2;
        int expected = 4;
        check<int>(2, sol.maxScore(cardPoints, k), expected, false);
    }
    {  // Test 3
        vector<int> cardPoints = {9,7,7,9,7,7,9};
        int k = 7;
        int expected = 55;
        check<int>(3, sol.maxScore(cardPoints, k), expected, false);
    }
    summary();
    return 0;
}
