/*
 * Remove Element
 * https://leetcode.com/problems/remove-element/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Remove all occurrences of val from nums in-place (order may change). Return k, the
 * number of elements not equal to val; the first k elements of nums must hold those
 * elements.
 *
 * Constraints: 0 <= nums.length <= 100, 0 <= nums[i] <= 50, 0 <= val <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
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
    // checks k and the first k elements (compared as a sorted multiset)
    auto run = [&](int id, vector<int> nums, int val, vector<int> exp) {
        int k = sol.removeElement(nums, val);
        k = max(0, min<int>(k, nums.size()));
        vector<int> got(nums.begin(), nums.begin() + k);
        sort(got.begin(), got.end()); sort(exp.begin(), exp.end());
        check<vector<int>>(id, got, exp);
    };
    run(1, {3,2,2,3}, 3, {2,2});
    run(2, {0,1,2,2,3,0,4,2}, 2, {0,1,3,0,4});
    run(3, {}, 0, {});
    summary();
    return 0;
}
