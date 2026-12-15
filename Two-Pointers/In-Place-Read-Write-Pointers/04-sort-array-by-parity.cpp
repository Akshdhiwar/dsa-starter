/*
 * Sort Array by Parity
 * https://leetcode.com/problems/sort-array-by-parity/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Move all the even integers at the beginning of the array followed by all the odd
 * integers. Return any array that satisfies this condition.
 *
 * Constraints: 1 <= nums.length <= 5000, 0 <= nums[i] <= 5000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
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
    // any valid answer is accepted: must be a permutation of the input with all evens first
    auto run = [&](int id, vector<int> nums) {
        vector<int> orig = nums;
        vector<int> res = sol.sortArrayByParity(nums);
        bool ok = res.size() == orig.size();
        if (ok) {
            vector<int> a = res, b = orig; sort(a.begin(), a.end()); sort(b.begin(), b.end());
            ok = (a == b);
            bool seenOdd = false;
            for (int x : res) { if (x % 2) seenOdd = true; else if (seenOdd) ok = false; }
        }
        check<bool>(id, ok, true);
    };
    run(1, {3,1,2,4});
    run(2, {0});
    run(3, {1,3,5,2,4,6,7});
    summary();
    return 0;
}
