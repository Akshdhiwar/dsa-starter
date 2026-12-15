/*
 * Design Parking System
 * https://leetcode.com/problems/design-parking-system/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Design a parking system with three kinds of slots: big (1), medium (2), small (3).
 * ParkingSystem(int big, int medium, int small) sets the slot counts. bool addCar(int
 * carType) parks a car of that type if a slot is free and returns true, else returns
 * false.
 *
 * Constraints: 0 <= big, medium, small <= 1000, carType in {1,2,3}, at most 1000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class ParkingSystem {
public:
    ParkingSystem(int big, int medium, int small) {
        // TODO: write your logic here
    }

    bool addCar(int carType) {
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
    int t = 0;
    ParkingSystem p(1, 1, 0);
    check<bool>(++t, p.addCar(1), true);
    check<bool>(++t, p.addCar(2), true);
    check<bool>(++t, p.addCar(3), false);
    check<bool>(++t, p.addCar(1), false);
    summary();
    return 0;
}
