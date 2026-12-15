/*
 * Set Mismatch
 * https://leetcode.com/problems/set-mismatch/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * The set s originally contained the numbers 1 to n. One of the numbers was duplicated to
 * another number in the set, which results in repetition of one number and loss of another
 * number. Given nums, return [the number that occurs twice, the missing number].
 *
 * Constraints: 2 <= nums.length <= 10^4, 1 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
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
        vector<int> nums = {1,2,2,4};
        vector<int> expected = {2,3};
        check<vector<int>>(1, sol.findErrorNums(nums), expected, false);
    }
    {  // Test 2
        vector<int> nums = {1,1};
        vector<int> expected = {1,2};
        check<vector<int>>(2, sol.findErrorNums(nums), expected, false);
    }
    {  // Test 3
        vector<int> nums = {3,2,2};
        vector<int> expected = {2,1};
        check<vector<int>>(3, sol.findErrorNums(nums), expected, false);
    }
    summary();
    return 0;
}
