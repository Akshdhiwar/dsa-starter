/*
 * Design Underground System
 * https://leetcode.com/problems/design-underground-system/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Implement UndergroundSystem: void checkIn(int id, string stationName, int t), void
 * checkOut(int id, string stationName, int t), double getAverageTime(string startStation,
 * string endStation) which returns the average travel time of all completed trips directly
 * from startStation to endStation. A customer can be checked in at one place at a time.
 *
 * Constraints: 1 <= id, t <= 10^6, at most 2*10^4 calls, answers within 1e-5 accepted.
 */

#include <bits/stdc++.h>
using namespace std;

class UndergroundSystem {
public:
    UndergroundSystem() {
        // TODO: write your logic here
    }

    void checkIn(int id, string stationName, int t) {
    }

    void checkOut(int id, string stationName, int t) {
    }

    double getAverageTime(string startStation, string endStation) {
        return 0.0;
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
    UndergroundSystem u;
    u.checkIn(45, "Leyton", 3);
    u.checkIn(32, "Paradise", 8);
    u.checkIn(27, "Leyton", 10);
    u.checkOut(45, "Waterloo", 15);
    u.checkOut(27, "Waterloo", 20);
    u.checkOut(32, "Cambridge", 22);
    check<double>(++t, u.getAverageTime("Paradise", "Cambridge"), 14.0);
    check<double>(++t, u.getAverageTime("Leyton", "Waterloo"), 11.0);
    u.checkIn(10, "Leyton", 24);
    check<double>(++t, u.getAverageTime("Leyton", "Waterloo"), 11.0);
    u.checkOut(10, "Waterloo", 38);
    check<double>(++t, u.getAverageTime("Leyton", "Waterloo"), 12.0);
    summary();
    return 0;
}
