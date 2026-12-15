/*
 * Partition Array According to Given Pivot
 * https://leetcode.com/problems/partition-array-according-to-given-pivot/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Rearrange nums so that every element less than pivot comes first, then all elements
 * equal to pivot, then all elements greater than pivot. The relative order of elements
 * within each group must be preserved.
 *
 * Constraints: 1 <= nums.length <= 10^5, -10^6 <= nums[i], pivot <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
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
        vector<int> nums = {9,12,5,10,14,3,10};
        int pivot = 10;
        vector<int> expected = {9,5,3,10,10,12,14};
        check<vector<int>>(1, sol.pivotArray(nums, pivot), expected, false);
    }
    {  // Test 2
        vector<int> nums = {-3,4,3,2};
        int pivot = 2;
        vector<int> expected = {-3,2,4,3};
        check<vector<int>>(2, sol.pivotArray(nums, pivot), expected, false);
    }
    summary();
    return 0;
}
