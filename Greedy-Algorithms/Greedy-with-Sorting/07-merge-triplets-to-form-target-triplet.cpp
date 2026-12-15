/*
 * Merge Triplets to Form Target Triplet
 * https://leetcode.com/problems/merge-triplets-to-form-target-triplet/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * An operation picks two triplets i, j and sets triplets[j] = [max(a_i,a_j), max(b_i,b_j),
 * max(c_i,c_j)]. Return true if you can make target a triplet of triplets using any number
 * of operations.
 *
 * Constraints: 1 <= triplets.length <= 10^5, 1 <= a_i, b_i, c_i, x, y, z <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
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
        vector<vector<int>> triplets = {{2,5,3},{1,8,4},{1,7,5}};
        vector<int> target = {2,7,5};
        bool expected = true;
        check<bool>(1, sol.mergeTriplets(triplets, target), expected, false);
    }
    {  // Test 2
        vector<vector<int>> triplets = {{3,4,5},{4,5,6}};
        vector<int> target = {3,2,5};
        bool expected = false;
        check<bool>(2, sol.mergeTriplets(triplets, target), expected, false);
    }
    {  // Test 3
        vector<vector<int>> triplets = {{2,5,3},{2,3,4},{1,2,5},{5,2,3}};
        vector<int> target = {5,5,5};
        bool expected = true;
        check<bool>(3, sol.mergeTriplets(triplets, target), expected, false);
    }
    summary();
    return 0;
}
