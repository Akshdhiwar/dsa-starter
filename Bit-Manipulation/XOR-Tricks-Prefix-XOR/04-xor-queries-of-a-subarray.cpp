/*
 * XOR Queries of a Subarray
 * https://leetcode.com/problems/xor-queries-of-a-subarray/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * For each query [left, right], compute the XOR of arr[left..right] and return the
 * answers.
 *
 * Constraints: 1 <= arr.length, queries.length <= 3*10^4, 1 <= arr[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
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
        vector<int> arr = {1,3,4,8};
        vector<vector<int>> queries = {{0,1},{1,2},{0,3},{3,3}};
        vector<int> expected = {2,7,14,8};
        check<vector<int>>(1, sol.xorQueries(arr, queries), expected, false);
    }
    {  // Test 2
        vector<int> arr = {4,8,2,10};
        vector<vector<int>> queries = {{2,3},{1,3},{0,0},{0,3}};
        vector<int> expected = {8,0,4,4};
        check<vector<int>>(2, sol.xorQueries(arr, queries), expected, false);
    }
    summary();
    return 0;
}
