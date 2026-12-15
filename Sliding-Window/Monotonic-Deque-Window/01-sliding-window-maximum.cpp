/*
 * Sliding Window Maximum
 * https://leetcode.com/problems/sliding-window-maximum/
 * Topic: Sliding Window  >  Pattern: Monotonic Deque Window
 *
 * A window of size k slides from the far left to the far right of nums, moving one
 * position at a time. Return the max of each window.
 *
 * Constraints: 1 <= k <= nums.length <= 10^5, -10^4 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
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
        vector<int> nums = {1,3,-1,-3,5,3,6,7};
        int k = 3;
        vector<int> expected = {3,3,5,5,6,7};
        check<vector<int>>(1, sol.maxSlidingWindow(nums, k), expected, false);
    }
    {  // Test 2
        vector<int> nums = {1};
        int k = 1;
        vector<int> expected = {1};
        check<vector<int>>(2, sol.maxSlidingWindow(nums, k), expected, false);
    }
    {  // Test 3
        vector<int> nums = {9,11};
        int k = 2;
        vector<int> expected = {11};
        check<vector<int>>(3, sol.maxSlidingWindow(nums, k), expected, false);
    }
    summary();
    return 0;
}
