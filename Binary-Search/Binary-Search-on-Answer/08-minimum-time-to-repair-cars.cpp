/*
 * Minimum Time to Repair Cars
 * https://leetcode.com/problems/minimum-time-to-repair-cars/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * A mechanic with rank r repairs n cars in r * n^2 minutes. Given the mechanics' ranks and
 * the number of cars, return the minimum time to repair all cars (mechanics work
 * simultaneously).
 *
 * Constraints: 1 <= ranks.length <= 10^5, 1 <= ranks[i] <= 100, 1 <= cars <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long repairCars(vector<int>& ranks, int cars) {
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
        vector<int> ranks = {4,2,3,1};
        int cars = 10;
        long long expected = 16;
        check<long long>(1, sol.repairCars(ranks, cars), expected, false);
    }
    {  // Test 2
        vector<int> ranks = {5,1,8};
        int cars = 6;
        long long expected = 16;
        check<long long>(2, sol.repairCars(ranks, cars), expected, false);
    }
    summary();
    return 0;
}
