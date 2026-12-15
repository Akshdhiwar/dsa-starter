/*
 * Find Building Where Alice and Bob Can Meet
 * https://leetcode.com/problems/find-building-where-alice-and-bob-can-meet/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap with Graphs / DP
 *
 * heights[i] is the height of the i-th building. A person in building i can move to any
 * building j > i if heights[i] < heights[j]. For each query [a_i, b_i], Alice starts at
 * a_i and Bob at b_i; find the index of the leftmost building where both can meet, or -1
 * if they cannot.
 *
 * Constraints: 1 <= heights.length <= 5*10^4, 1 <= heights[i] <= 10^9, 1 <= queries.length
 * <= 5*10^4, 0 <= a_i, b_i < heights.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> leftmostBuildingQueries(vector<int>& heights, vector<vector<int>>& queries) {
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
        vector<int> heights = {6,4,8,5,2,7};
        vector<vector<int>> queries = {{0,1},{0,3},{2,4},{3,4},{2,2}};
        vector<int> expected = {2,5,-1,5,2};
        check<vector<int>>(1, sol.leftmostBuildingQueries(heights, queries), expected, false);
    }
    {  // Test 2
        vector<int> heights = {5,3,8,2,6,1,4,6};
        vector<vector<int>> queries = {{0,7},{3,5},{5,2},{3,0},{1,6}};
        vector<int> expected = {7,6,-1,4,6};
        check<vector<int>>(2, sol.leftmostBuildingQueries(heights, queries), expected, false);
    }
    summary();
    return 0;
}
