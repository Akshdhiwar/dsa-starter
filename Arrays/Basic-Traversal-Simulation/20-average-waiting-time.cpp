/*
 * Average Waiting Time
 * https://leetcode.com/problems/average-waiting-time/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * customers[i] = [arrival_i, time_i], sorted by arrival. A single chef serves customers in
 * order, starting each as soon as he is idle and the customer has arrived. Return the
 * average waiting time (finish time minus arrival time).
 *
 * Constraints: 1 <= customers.length <= 10^5, arrival non-decreasing
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& customers) {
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
        vector<vector<int>> customers = {{1,2},{2,5},{4,3}};
        double expected = 5.0;
        check<double>(1, sol.averageWaitingTime(customers), expected, false);
    }
    {  // Test 2
        vector<vector<int>> customers = {{5,2},{5,4},{10,3},{20,1}};
        double expected = 3.25;
        check<double>(2, sol.averageWaitingTime(customers), expected, false);
    }
    summary();
    return 0;
}
