/*
 * Maximum XOR for Each Query
 * https://leetcode.com/problems/maximum-xor-for-each-query/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * nums is sorted. For each of n queries, find k < 2^maximumBit maximizing (XOR of all
 * current nums) ^ k, then remove the last element of nums. Return the answers (k values)
 * in order.
 *
 * Constraints: 1 <= nums.length <= 10^5, 1 <= maximumBit <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getMaximumXor(vector<int>& nums, int maximumBit) {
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
        vector<int> nums = {0,1,1,3};
        int maximumBit = 2;
        vector<int> expected = {0,3,2,3};
        check<vector<int>>(1, sol.getMaximumXor(nums, maximumBit), expected, false);
    }
    {  // Test 2
        vector<int> nums = {2,3,4,7};
        int maximumBit = 3;
        vector<int> expected = {5,2,6,5};
        check<vector<int>>(2, sol.getMaximumXor(nums, maximumBit), expected, false);
    }
    {  // Test 3
        vector<int> nums = {0,1,2,2,5,7};
        int maximumBit = 3;
        vector<int> expected = {4,3,6,4,6,7};
        check<vector<int>>(3, sol.getMaximumXor(nums, maximumBit), expected, false);
    }
    summary();
    return 0;
}
