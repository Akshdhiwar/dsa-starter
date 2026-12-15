/*
 * Maximum Performance of a Team
 * https://leetcode.com/problems/maximum-performance-of-a-team/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap Optimization (Selection by Score)
 *
 * Choose at most k engineers out of n. The performance of a team is (sum of their speeds)
 * * (minimum efficiency among them). Return the maximum performance modulo 10^9 + 7.
 *
 * Constraints: 1 <= k <= n <= 10^5, speed.length == efficiency.length == n, 1 <= speed[i]
 * <= 10^5, 1 <= efficiency[i] <= 10^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k) {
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
        int n = 6;
        vector<int> speed = {2,10,3,1,5,8};
        vector<int> efficiency = {5,4,3,9,7,2};
        int k = 2;
        int expected = 60;
        check<int>(1, sol.maxPerformance(n, speed, efficiency, k), expected, false);
    }
    {  // Test 2
        int n = 6;
        vector<int> speed = {2,10,3,1,5,8};
        vector<int> efficiency = {5,4,3,9,7,2};
        int k = 3;
        int expected = 68;
        check<int>(2, sol.maxPerformance(n, speed, efficiency, k), expected, false);
    }
    {  // Test 3
        int n = 6;
        vector<int> speed = {2,10,3,1,5,8};
        vector<int> efficiency = {5,4,3,9,7,2};
        int k = 4;
        int expected = 72;
        check<int>(3, sol.maxPerformance(n, speed, efficiency, k), expected, false);
    }
    summary();
    return 0;
}
