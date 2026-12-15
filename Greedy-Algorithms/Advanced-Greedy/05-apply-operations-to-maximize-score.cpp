/*
 * Apply Operations to Maximize Score
 * https://leetcode.com/problems/apply-operations-to-maximize-score/
 * Topic: Greedy Algorithms  >  Pattern: Advanced Greedy
 *
 * Start with score 1. In at most k operations choose a not-yet-chosen non-empty subarray,
 * pick the element with the highest prime score (number of distinct prime factors; ties go
 * to the smallest index) and multiply the score by it. Return the maximum possible score
 * modulo 10^9 + 7.
 *
 * Constraints: 1 <= nums.length == n <= 10^5, 1 <= nums[i] <= 10^5, 1 <= k <=
 * min(n*(n+1)/2, 10^9)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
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
        vector<int> nums = {8,3,9,3,8};
        int k = 2;
        int expected = 81;
        check<int>(1, sol.maximumScore(nums, k), expected, false);
    }
    {  // Test 2
        vector<int> nums = {19,12,14,6,10,18};
        int k = 3;
        int expected = 4788;
        check<int>(2, sol.maximumScore(nums, k), expected, false);
    }
    summary();
    return 0;
}
