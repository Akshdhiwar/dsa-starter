/*
 * My Calendar II
 * https://leetcode.com/problems/my-calendar-ii/
 * Topic: Intervals  >  Pattern: Sweep Line & Scheduling
 *
 * Implement MyCalendarTwo: MyCalendarTwo() initializes the calendar; boolean book(int
 * startTime, int endTime) adds the event [startTime, endTime) if it does not cause a
 * triple booking (three events sharing some moment), returning true; otherwise returns
 * false and does not add it.
 *
 * Constraints: 0 <= start < end <= 10^9, at most 1000 calls to book
 */

#include <bits/stdc++.h>
using namespace std;

class MyCalendarTwo {
public:
    MyCalendarTwo() {
        // TODO: write your logic here
    }

    bool book(int startTime, int endTime) {
        // TODO: write your logic here
        return false;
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
    {  // Test 1
        MyCalendarTwo obj;
        check<bool>(1, obj.book(10, 20), true);
        check<bool>(2, obj.book(50, 60), true);
        check<bool>(3, obj.book(10, 40), true);
        check<bool>(4, obj.book(5, 15), false);
        check<bool>(5, obj.book(5, 10), true);
        check<bool>(6, obj.book(25, 55), true);
    }
    summary();
    return 0;
}
