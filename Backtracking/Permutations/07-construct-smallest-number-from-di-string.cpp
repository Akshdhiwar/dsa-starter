/*
 * Construct Smallest Number From DI String
 * https://leetcode.com/problems/construct-smallest-number-from-di-string/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * pattern of length n consists of 'I' (increasing) and 'D' (decreasing). Build a string
 * num of length n+1 using digits '1'-'9' each at most once such that num[i] < num[i+1] if
 * pattern[i]=='I' and num[i] > num[i+1] if pattern[i]=='D'. Return the lexicographically
 * smallest such num.
 *
 * Constraints: 1 <= pattern.length <= 8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string smallestNumber(string pattern) {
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
        string pattern = "IIIDIDDD";
        string expected = "123549876";
        check<string>(1, sol.smallestNumber(pattern), expected, false);
    }
    {  // Test 2
        string pattern = "DDD";
        string expected = "4321";
        check<string>(2, sol.smallestNumber(pattern), expected, false);
    }
    summary();
    return 0;
}
