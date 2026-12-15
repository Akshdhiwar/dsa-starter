/*
 * Design Browser History
 * https://leetcode.com/problems/design-browser-history/
 * Topic: Design Data Structures  >  Pattern: Design with Linked Lists & Queues
 *
 * Implement BrowserHistory(string homepage), void visit(string url) (visits url from the
 * current page and clears forward history), string back(int steps) (move back at most
 * steps, return the current url), string forward(int steps) (move forward at most steps,
 * return the current url).
 *
 * Constraints: 1 <= steps <= 100, at most 5000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class BrowserHistory {
public:
    BrowserHistory(string homepage) {
        // TODO: write your logic here
    }

    void visit(string url) {
    }

    string back(int steps) {
        return "";
    }

    string forward(int steps) {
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
    int t = 0;
    BrowserHistory b("leetcode.com");
    b.visit("google.com");
    b.visit("facebook.com");
    b.visit("youtube.com");
    check<string>(++t, b.back(1), "facebook.com");
    check<string>(++t, b.back(1), "google.com");
    check<string>(++t, b.forward(1), "facebook.com");
    b.visit("linkedin.com");
    check<string>(++t, b.forward(2), "linkedin.com");
    check<string>(++t, b.back(2), "google.com");
    check<string>(++t, b.back(7), "leetcode.com");
    summary();
    return 0;
}
