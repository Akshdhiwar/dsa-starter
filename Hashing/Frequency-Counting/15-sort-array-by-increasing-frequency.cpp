/*
 * Sort Array by Increasing Frequency
 * https://leetcode.com/problems/sort-array-by-increasing-frequency/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Sort the array in increasing order based on the frequency of the values. If multiple
 * values have the same frequency, sort them in decreasing order. Return the sorted array.
 *
 * Constraints: 1 <= nums.length <= 100, -100 <= nums[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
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
        vector<int> nums = {1,1,2,2,2,3};
        vector<int> expected = {3,1,1,2,2,2};
        check<vector<int>>(1, sol.frequencySort(nums), expected, false);
    }
    {  // Test 2
        vector<int> nums = {2,3,1,3,2};
        vector<int> expected = {1,3,3,2,2};
        check<vector<int>>(2, sol.frequencySort(nums), expected, false);
    }
    {  // Test 3
        vector<int> nums = {-1,1,-6,4,5,-6,1,4,1};
        vector<int> expected = {5,-1,4,4,-6,-6,1,1,1};
        check<vector<int>>(3, sol.frequencySort(nums), expected, false);
    }
    summary();
    return 0;
}
