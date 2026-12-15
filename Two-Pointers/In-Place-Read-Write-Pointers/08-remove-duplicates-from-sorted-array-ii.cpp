/*
 * Remove Duplicates From Sorted Array II
 * https://leetcode.com/problems/remove-duplicates-from-sorted-array-ii/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Given a sorted array nums, remove duplicates in-place such that each unique element
 * appears at most twice. Return k, the new length; the first k elements of nums must hold
 * the result.
 *
 * Constraints: 1 <= nums.length <= 3*10^4, -10^4 <= nums[i] <= 10^4, sorted non-decreasing
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // TODO: write your logic here
        return 0;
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
    auto run = [&](int id, vector<int> nums, vector<int> exp) {
        int k = sol.removeDuplicates(nums);
        k = max(0, min<int>(k, nums.size()));
        vector<int> got(nums.begin(), nums.begin() + k);
        check<vector<int>>(id, got, exp);
    };
    run(1, {1,1,1,2,2,3}, {1,1,2,2,3});
    run(2, {0,0,1,1,1,1,2,3,3}, {0,0,1,1,2,3,3});
    run(3, {7,7,7,7}, {7,7});
    summary();
    return 0;
}
