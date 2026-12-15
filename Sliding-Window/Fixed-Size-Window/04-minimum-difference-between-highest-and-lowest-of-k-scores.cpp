/*
 * Minimum Difference Between Highest And Lowest of K Scores
 * https://leetcode.com/problems/minimum-difference-between-highest-and-lowest-of-k-scores/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Pick the scores of any k students from nums so that the difference between the highest
 * and lowest of the k scores is minimized. Return that minimum difference.
 *
 * Constraints: 1 <= k <= nums.length <= 1000, 0 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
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
        vector<int> nums = {90};
        int k = 1;
        int expected = 0;
        check<int>(1, sol.minimumDifference(nums, k), expected, false);
    }
    {  // Test 2
        vector<int> nums = {9,4,1,7};
        int k = 2;
        int expected = 2;
        check<int>(2, sol.minimumDifference(nums, k), expected, false);
    }
    {  // Test 3
        vector<int> nums = {87063,61094,44530,21297,95857,93551,9918};
        int k = 6;
        int expected = 74560;
        check<int>(3, sol.minimumDifference(nums, k), expected, false);
    }
    summary();
    return 0;
}
