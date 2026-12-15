/*
 * Seat Reservation Manager
 * https://leetcode.com/problems/seat-reservation-manager/
 * Topic: Heaps / Priority Queues  >  Pattern: Scheduling & Simulation with Heaps
 *
 * Design a system managing n seats numbered 1..n, all initially unreserved. SeatManager(n)
 * initializes it; int reserve() fetches the smallest-numbered unreserved seat and reserves
 * it; void unreserve(seatNumber) unreserves the given seat.
 *
 * Constraints: 1 <= n <= 10^5, 1 <= seatNumber <= n, at most 10^5 calls in total
 */

#include <bits/stdc++.h>
using namespace std;

class SeatManager {
public:
    SeatManager(int n) {
        // TODO: write your logic here
    }

    int reserve() {
        // TODO: write your logic here
        return 0;
    }

    void unreserve(int seatNumber) {
        // TODO: write your logic here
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
        SeatManager obj(5);
        check<int>(1, obj.reserve(), 1);
        check<int>(2, obj.reserve(), 2);
        obj.unreserve(2);
        check<int>(3, obj.reserve(), 2);
        check<int>(4, obj.reserve(), 3);
        check<int>(5, obj.reserve(), 4);
        check<int>(6, obj.reserve(), 5);
        obj.unreserve(5);
        check<int>(7, obj.reserve(), 5);
    }
    summary();
    return 0;
}
