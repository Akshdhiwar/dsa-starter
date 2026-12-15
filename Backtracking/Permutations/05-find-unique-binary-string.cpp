/*
 * Find Unique Binary String
 * https://leetcode.com/problems/find-unique-binary-string/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * Given an array of strings nums containing n unique binary strings each of length n,
 * return a binary string of length n that does not appear in nums. If there are multiple
 * answers, you may return any of them.
 *
 * Constraints: n == nums.length, 1 <= n <= 16, nums[i].length == n, all strings are
 * unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {
        // TODO: write your logic here
        return "";
    }
};

// Valid iff the answer has length n, is binary and is not present in nums.
bool validUnique(const vector<string>& nums, const string& ans) {
    size_t n = nums.size();
    if (ans.size() != n) return false;
    for (char c : ans) if (c != '0' && c != '1') return false;
    return find(nums.begin(), nums.end(), ans) == nums.end();
}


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
        vector<string> nums = {"01","10"};
        check<bool>(1, validUnique(nums, sol.findDifferentBinaryString(nums)), true);
    }
    {  // Test 2
        vector<string> nums = {"00","01"};
        check<bool>(2, validUnique(nums, sol.findDifferentBinaryString(nums)), true);
    }
    {  // Test 3
        vector<string> nums = {"111","011","001"};
        check<bool>(3, validUnique(nums, sol.findDifferentBinaryString(nums)), true);
    }
    summary();
    return 0;
}
