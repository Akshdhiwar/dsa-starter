/*
 * Find The Kth Largest Integer In The Array
 * https://leetcode.com/problems/find-the-kth-largest-integer-in-the-array/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * nums is an array of strings representing integers without leading zeros. Return the
 * string that represents the kth largest integer in nums (duplicates count separately).
 *
 * Constraints: 1 <= k <= nums.length <= 10^4, 1 <= nums[i].length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string kthLargestNumber(vector<string>& nums, int k) {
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
        vector<string> nums = {"3","6","7","10"};
        int k = 4;
        string expected = "3";
        check<string>(1, sol.kthLargestNumber(nums, k), expected, false);
    }
    {  // Test 2
        vector<string> nums = {"2","21","12","1"};
        int k = 3;
        string expected = "2";
        check<string>(2, sol.kthLargestNumber(nums, k), expected, false);
    }
    {  // Test 3
        vector<string> nums = {"0","0"};
        int k = 2;
        string expected = "0";
        check<string>(3, sol.kthLargestNumber(nums, k), expected, false);
    }
    summary();
    return 0;
}
