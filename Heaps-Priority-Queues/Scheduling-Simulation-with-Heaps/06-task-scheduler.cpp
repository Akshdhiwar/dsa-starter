/*
 * Task Scheduler
 * https://leetcode.com/problems/task-scheduler/
 * Topic: Heaps / Priority Queues  >  Pattern: Scheduling & Simulation with Heaps
 *
 * tasks is an array of CPU tasks labelled A-Z; each takes one unit of time and the CPU may
 * be idle. Between two identical tasks there must be a gap of at least n units. Return the
 * minimum number of units of time to finish all tasks.
 *
 * Constraints: 1 <= tasks.length <= 10^4, tasks[i] is an uppercase English letter, 0 <= n
 * <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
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
        vector<char> tasks = {'A','A','A','B','B','B'};
        int n = 2;
        int expected = 8;
        check<int>(1, sol.leastInterval(tasks, n), expected, false);
    }
    {  // Test 2
        vector<char> tasks = {'A','A','A','B','B','B'};
        int n = 0;
        int expected = 6;
        check<int>(2, sol.leastInterval(tasks, n), expected, false);
    }
    {  // Test 3
        vector<char> tasks = {'A','A','A','A','A','A','B','C','D','E','F','G'};
        int n = 2;
        int expected = 16;
        check<int>(3, sol.leastInterval(tasks, n), expected, false);
    }
    summary();
    return 0;
}
