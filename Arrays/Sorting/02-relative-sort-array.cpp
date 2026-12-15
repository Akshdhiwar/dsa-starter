/*
 * Relative Sort Array
 * https://leetcode.com/problems/relative-sort-array/
 * Topic: Arrays  >  Pattern: Sorting
 *
 * Sort arr1 so that the relative order of items matches arr2 (arr2 has distinct elements,
 * all in arr1). Elements not in arr2 are placed at the end in ascending order.
 *
 * Constraints: 1 <= arr1.length, arr2.length <= 1000, 0 <= arr1[i], arr2[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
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
        vector<int> arr1 = {2,3,1,3,2,4,6,7,9,2,19};
        vector<int> arr2 = {2,1,4,3,9,6};
        vector<int> expected = {2,2,2,1,4,3,3,9,6,7,19};
        check<vector<int>>(1, sol.relativeSortArray(arr1, arr2), expected, false);
    }
    {  // Test 2
        vector<int> arr1 = {28,6,22,8,44,17};
        vector<int> arr2 = {22,28,8,6};
        vector<int> expected = {22,28,8,6,17,44};
        check<vector<int>>(2, sol.relativeSortArray(arr1, arr2), expected, false);
    }
    summary();
    return 0;
}
