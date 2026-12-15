/*
 * Detect Squares
 * https://leetcode.com/problems/detect-squares/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Implement DetectSquares: void add(vector<int> point) adds a point [x, y] (duplicates
 * allowed and counted separately); int count(vector<int> point) counts the ways to choose
 * three stored points that, together with the query point, form an axis-aligned square
 * with positive area.
 *
 * Constraints: point.length == 2, 0 <= x, y <= 1000, at most 3000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class DetectSquares {
public:
    DetectSquares() {
        // TODO: write your logic here
    }

    void add(vector<int> point) {
    }

    int count(vector<int> point) {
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
    int t = 0;
    DetectSquares d;
    d.add({3, 10});
    d.add({11, 2});
    d.add({3, 2});
    check<int>(++t, d.count({11, 10}), 1);
    check<int>(++t, d.count({14, 8}), 0);
    d.add({11, 2});  // duplicate point
    check<int>(++t, d.count({11, 10}), 2);
    summary();
    return 0;
}
