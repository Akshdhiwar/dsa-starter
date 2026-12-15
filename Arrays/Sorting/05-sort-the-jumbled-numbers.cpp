/*
 * Sort the Jumbled Numbers
 * https://leetcode.com/problems/sort-the-jumbled-numbers/
 * Topic: Arrays  >  Pattern: Sorting
 *
 * mapping[i] is the digit that digit i maps to. The mapped value of a number is obtained
 * by replacing each digit with its mapping. Sort nums in non-decreasing order of mapped
 * values, keeping the original relative order for equal mapped values.
 *
 * Constraints: mapping.length == 10, 1 <= nums.length <= 3*10^4, 0 <= nums[i] < 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortJumbled(vector<int>& mapping, vector<int>& nums) {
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
        vector<int> mapping = {8,9,4,0,2,1,3,5,7,6};
        vector<int> nums = {991,338,38};
        vector<int> expected = {338,38,991};
        check<vector<int>>(1, sol.sortJumbled(mapping, nums), expected, false);
    }
    {  // Test 2
        vector<int> mapping = {0,1,2,3,4,5,6,7,8,9};
        vector<int> nums = {789,456,123};
        vector<int> expected = {123,456,789};
        check<vector<int>>(2, sol.sortJumbled(mapping, nums), expected, false);
    }
    summary();
    return 0;
}
