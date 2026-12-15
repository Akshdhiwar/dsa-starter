/*
 * Count the Number of Fair Pairs
 * https://leetcode.com/problems/count-the-number-of-fair-pairs/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * Return the number of fair pairs (i, j) with 0 <= i < j < n such that lower <= nums[i] +
 * nums[j] <= upper.
 *
 * Constraints: 1 <= nums.length <= 10^5, -10^9 <= nums[i] <= 10^9, -10^9 <= lower <= upper
 * <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countFairPairs(vector<int>& nums, int lower, int upper) {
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
        vector<int> nums = {0,1,7,4,4,5};
        int lower = 3;
        int upper = 6;
        long long expected = 6;
        check<long long>(1, sol.countFairPairs(nums, lower, upper), expected, false);
    }
    {  // Test 2
        vector<int> nums = {1,7,9,2,5};
        int lower = 11;
        int upper = 11;
        long long expected = 1;
        check<long long>(2, sol.countFairPairs(nums, lower, upper), expected, false);
    }
    summary();
    return 0;
}
