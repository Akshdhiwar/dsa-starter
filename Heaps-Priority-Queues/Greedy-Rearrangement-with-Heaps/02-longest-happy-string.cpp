/*
 * Longest Happy String
 * https://leetcode.com/problems/longest-happy-string/
 * Topic: Heaps / Priority Queues  >  Pattern: Greedy Rearrangement with Heaps
 *
 * A string is happy if it contains only 'a', 'b', 'c', no substring 'aaa', 'bbb' or 'ccc',
 * at most a occurrences of 'a', at most b of 'b' and at most c of 'c'. Given a, b, c
 * return the longest possible happy string (any one if several exist).
 *
 * Constraints: 0 <= a, b, c <= 100, a + b + c > 0
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        // TODO: write your logic here
        return "";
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
    // Several answers are valid, so we validate the properties and the length.
    auto isHappy = [](const string& s, int a, int b, int c) {
        if (s.find("aaa") != string::npos || s.find("bbb") != string::npos || s.find("ccc") != string::npos) return false;
        int ca = count(s.begin(), s.end(), 'a'), cb = count(s.begin(), s.end(), 'b'), cc = count(s.begin(), s.end(), 'c');
        return ca <= a && cb <= b && cc <= c && ca + cb + cc == (int)s.size();
    };
    int cases[][4] = {{1, 1, 7, 8}, {7, 1, 0, 5}, {2, 2, 1, 5}};  // a, b, c, expected length
    for (int i = 0; i < 3; ++i) {
        string s = sol.longestDiverseString(cases[i][0], cases[i][1], cases[i][2]);
        check<bool>(i * 2 + 1, isHappy(s, cases[i][0], cases[i][1], cases[i][2]), true);
        check<int>(i * 2 + 2, (int)s.size(), cases[i][3]);
    }
    summary();
    return 0;
}
