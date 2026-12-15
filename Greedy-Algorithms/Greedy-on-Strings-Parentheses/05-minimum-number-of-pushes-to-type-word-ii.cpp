/*
 * Minimum Number of Pushes to Type Word II
 * https://leetcode.com/problems/minimum-number-of-pushes-to-type-word-ii/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * A phone keypad has keys 2..9 and you may remap letters to keys arbitrarily (each key
 * holds any number of distinct letters, each letter on exactly one key). Typing the x-th
 * letter on a key costs x pushes. Return the minimum total pushes to type word.
 *
 * Constraints: 1 <= word.length <= 10^5, lowercase letters only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumPushes(string word) {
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
        string word = "abcde";
        int expected = 5;
        check<int>(1, sol.minimumPushes(word), expected, false);
    }
    {  // Test 2
        string word = "xyzxyzxyzxyz";
        int expected = 12;
        check<int>(2, sol.minimumPushes(word), expected, false);
    }
    {  // Test 3
        string word = "aabbccddeeffgghhiiiiii";
        int expected = 24;
        check<int>(3, sol.minimumPushes(word), expected, false);
    }
    summary();
    return 0;
}
