/*
 * Repeated DNA Sequences
 * https://leetcode.com/problems/repeated-dna-sequences/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Given a string s that represents a DNA sequence (characters 'A', 'C', 'G', 'T'), return
 * all the 10-letter-long sequences (substrings) that occur more than once in the DNA
 * molecule. You may return the answer in any order.
 *
 * Constraints: 1 <= s.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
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
        string s = "AAAAACCCCCAAAAACCCCCCAAAAAGGGTTT";
        vector<string> expected = {"AAAAACCCCC","CCCCCAAAAA"};
        check<vector<string>>(1, sol.findRepeatedDnaSequences(s), expected, true);
    }
    {  // Test 2
        string s = "AAAAAAAAAAAAA";
        vector<string> expected = {"AAAAAAAAAA"};
        check<vector<string>>(2, sol.findRepeatedDnaSequences(s), expected, true);
    }
    summary();
    return 0;
}
