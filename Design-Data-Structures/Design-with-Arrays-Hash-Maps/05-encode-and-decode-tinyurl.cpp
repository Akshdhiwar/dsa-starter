/*
 * Encode and Decode TinyURL
 * https://leetcode.com/problems/encode-and-decode-tinyurl/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Design encode/decode for TinyURL. string encode(string longUrl) returns a short URL;
 * string decode(string shortUrl) returns the original long URL. decode(encode(url)) must
 * equal url; the algorithm is up to you.
 *
 * Constraints: 1 <= url.length <= 10^4, url is a valid URL.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Encodes a URL to a shortened URL.
    string encode(string longUrl) {
        // TODO: write your logic here
        return "";
    }

    // Decodes a shortened URL to its original URL.
    string decode(string shortUrl) {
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
    int t = 0;
    string u1 = "https://leetcode.com/problems/design-tinyurl";
    string u2 = "https://example.com/a/very/long/path?x=1&y=2";
    string s1 = sol.encode(u1), s2 = sol.encode(u2);
    check<string>(++t, sol.decode(s1), u1);
    check<string>(++t, sol.decode(s2), u2);
    check<bool>(++t, s1 != s2, true);  // different urls get different short urls
    check<string>(++t, sol.decode(sol.encode(u1)), u1);  // re-encoding still decodes correctly
    summary();
    return 0;
}
