/*
 * Array With Elements Not Equal to Average of Neighbors
 * https://leetcode.com/problems/array-with-elements-not-equal-to-average-of-neighbors/
 * Topic: Two Pointers  >  Pattern: Two Pointers — Miscellaneous
 *
 * Rearrange the distinct integers of nums so that no element equals the average of its two
 * neighbors (for every 1 <= i < n-1, nums[i] != (nums[i-1] + nums[i+1]) / 2). Return any
 * valid rearrangement.
 *
 * Constraints: 3 <= nums.length <= 10^5, 0 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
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
    // any valid answer is accepted: must be a permutation with no element equal to the average of its neighbors
    auto run = [&](int id, vector<int> nums) {
        vector<int> orig = nums;
        vector<int> res = sol.rearrangeArray(nums);
        bool ok = res.size() == orig.size();
        if (ok) {
            vector<int> a = res, b = orig; sort(a.begin(), a.end()); sort(b.begin(), b.end());
            ok = (a == b);
            for (size_t i = 1; ok && i + 1 < res.size(); ++i)
                if (2LL * res[i] == (long long)res[i-1] + res[i+1]) ok = false;
        }
        check<bool>(id, ok, true);
    };
    run(1, {1,2,3,4,5});
    run(2, {6,2,0,9,7});
    run(3, {1,2,3});
    summary();
    return 0;
}
