/*
 * Most Beautiful Item for Each Query
 * https://leetcode.com/problems/most-beautiful-item-for-each-query/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * items[i] = [price_i, beauty_i]. For each queries[j], return the maximum beauty of an
 * item whose price <= queries[j], or 0 if no such item exists.
 *
 * Constraints: 1 <= items.length, queries.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {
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
        vector<vector<int>> items = {{1,2},{3,2},{2,4},{5,6},{3,5}};
        vector<int> queries = {1,2,3,4,5,6};
        vector<int> expected = {2,4,5,5,6,6};
        check<vector<int>>(1, sol.maximumBeauty(items, queries), expected, false);
    }
    {  // Test 2
        vector<vector<int>> items = {{1,2},{1,2},{1,3},{1,4}};
        vector<int> queries = {1};
        vector<int> expected = {4};
        check<vector<int>>(2, sol.maximumBeauty(items, queries), expected, false);
    }
    {  // Test 3
        vector<vector<int>> items = {{10,1000}};
        vector<int> queries = {5};
        vector<int> expected = {0};
        check<vector<int>>(3, sol.maximumBeauty(items, queries), expected, false);
    }
    summary();
    return 0;
}
