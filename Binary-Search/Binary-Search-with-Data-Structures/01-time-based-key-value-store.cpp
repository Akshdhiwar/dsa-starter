/*
 * Time Based Key Value Store
 * https://leetcode.com/problems/time-based-key-value-store/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * Design a time-based key-value data structure. set(key, value, timestamp) stores the key
 * with the value at the given time. get(key, timestamp) returns the value whose
 * timestamp_prev <= timestamp is the largest for that key, or "" if none exists.
 * Timestamps passed to set are strictly increasing.
 *
 * Constraints: 1 <= timestamp <= 10^7
 */

#include <bits/stdc++.h>
using namespace std;


class TimeMap {
public:
    TimeMap() {
        // TODO: initialize your data structure here
    }

    void set(string key, string value, int timestamp) {
        // TODO: write your logic here
    }

    string get(string key, int timestamp) {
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
    {
        TimeMap tm;
        tm.set("foo", "bar", 1);
        check<string>(1, tm.get("foo", 1), "bar");
        check<string>(2, tm.get("foo", 3), "bar");
        tm.set("foo", "bar2", 4);
        check<string>(3, tm.get("foo", 4), "bar2");
        check<string>(4, tm.get("foo", 5), "bar2");
        check<string>(5, tm.get("foo", 0), "");
        check<string>(6, tm.get("baz", 10), "");
    }
    summary();
    return 0;
}
