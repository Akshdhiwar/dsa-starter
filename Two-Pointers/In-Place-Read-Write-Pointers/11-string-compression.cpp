/*
 * String Compression
 * https://leetcode.com/problems/string-compression/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Compress chars in-place: for each group of consecutive repeating characters, append the
 * character, followed by the group length if it is > 1 (length split into digits). Return
 * the new length k; the first k characters of chars must hold the compressed result.
 *
 * Constraints: 1 <= chars.length <= 2000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int compress(vector<char>& chars) {
        // TODO: write your logic here
        return 0;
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
    auto run = [&](int id, vector<char> chars, vector<char> exp) {
        int k = sol.compress(chars);
        k = max(0, min<int>(k, chars.size()));
        vector<char> got(chars.begin(), chars.begin() + k);
        check<vector<char>>(id, got, exp);
    };
    run(1, {'a','a','b','b','c','c','c'}, {'a','2','b','2','c','3'});
    run(2, {'a'}, {'a'});
    run(3, {'a','b','b','b','b','b','b','b','b','b','b','b','b'}, {'a','b','1','2'});
    summary();
    return 0;
}
