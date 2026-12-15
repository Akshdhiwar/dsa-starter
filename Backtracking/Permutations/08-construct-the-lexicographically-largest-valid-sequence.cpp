/*
 * Construct the Lexicographically Largest Valid Sequence
 * https://leetcode.com/problems/construct-the-lexicographically-largest-valid-sequence/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * Find a sequence of length 2n-1 such that 1 occurs once, each integer 2..n occurs twice,
 * and the distance between the two occurrences of i (for i >= 2) is exactly i. Return the
 * lexicographically largest such sequence.
 *
 * Constraints: 1 <= n <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> constructDistancedSequence(int n) {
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
        int n = 3;
        vector<int> expected = {3,1,2,3,2};
        check<vector<int>>(1, sol.constructDistancedSequence(n), expected, false);
    }
    {  // Test 2
        int n = 5;
        vector<int> expected = {5,3,1,4,3,5,2,4,2};
        check<vector<int>>(2, sol.constructDistancedSequence(n), expected, false);
    }
    {  // Test 3
        int n = 1;
        vector<int> expected = {1};
        check<vector<int>>(3, sol.constructDistancedSequence(n), expected, false);
    }
    summary();
    return 0;
}
