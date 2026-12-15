/*
 * Minimum Cost to Hire K Workers
 * https://leetcode.com/problems/minimum-cost-to-hire-k-workers/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap Optimization (Selection by Score)
 *
 * Each worker has quality[i] and a minimum wage expectation wage[i]. To hire exactly k
 * workers, every hired worker must be paid in proportion to their quality relative to the
 * others in the group, and each must be paid at least their minimum wage. Return the least
 * total amount of money needed (answers within 10^-5 are accepted).
 *
 * Constraints: n == quality.length == wage.length, 1 <= k <= n <= 10^4, 1 <= quality[i],
 * wage[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        // TODO: write your logic here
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
    Solution sol;
    auto close = [](double got, double expected) { return fabs(got - expected) < 1e-5; };
    {  // Test 1
        vector<int> quality = {10, 20, 5}, wage = {70, 50, 30};
        check<bool>(1, close(sol.mincostToHireWorkers(quality, wage, 2), 105.0), true);
    }
    {  // Test 2
        vector<int> quality = {3, 1, 10, 10, 1}, wage = {4, 8, 2, 2, 7};
        check<bool>(2, close(sol.mincostToHireWorkers(quality, wage, 3), 30.66667), true);
    }
    summary();
    return 0;
}
