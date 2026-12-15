/*
 * Remove Duplicates From Sorted Array
 * https://leetcode.com/problems/remove-duplicates-from-sorted-array/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Given a sorted array nums, remove the duplicates in-place so each unique element appears
 * once (keep relative order). Return k, the number of unique elements; the first k
 * elements of nums must hold them.
 *
 * Constraints: 1 <= nums.length <= 3*10^4, -100 <= nums[i] <= 100, sorted non-decreasing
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
    run(1, {1,1,2}, {1,2});
    run(2, {0,0,1,1,1,2,2,3,3,4}, {0,1,2,3,4});
    run(3, {5}, {5});
    summary();
    return 0;
}
