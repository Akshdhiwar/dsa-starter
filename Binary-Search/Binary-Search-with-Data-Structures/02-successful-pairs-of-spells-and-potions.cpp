/*
 * Successful Pairs of Spells and Potions
 * https://leetcode.com/problems/successful-pairs-of-spells-and-potions/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * For each spell, count the potions such that spells[i] * potions[j] >= success. Return an
 * array pairs where pairs[i] is the number of potions that form a successful pair with the
 * i-th spell.
 *
 * Constraints: n == spells.length, m == potions.length, 1 <= n, m <= 10^5, 1 <= success <=
 * 10^10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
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
        vector<int> spells = {5,1,3};
        vector<int> potions = {1,2,3,4,5};
        long long success = 7;
        vector<int> expected = {4,0,3};
        check<vector<int>>(1, sol.successfulPairs(spells, potions, success), expected, false);
    }
    {  // Test 2
        vector<int> spells = {3,1,2};
        vector<int> potions = {8,5,8};
        long long success = 16;
        vector<int> expected = {2,0,2};
        check<vector<int>>(2, sol.successfulPairs(spells, potions, success), expected, false);
    }
    summary();
    return 0;
}
