/*
 * Parallel Courses III
 * https://leetcode.com/problems/parallel-courses-iii/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * Courses are 1..n. relations[j] = [prev, next] means prev must be finished before next
 * starts. time[i] is the months course i+1 takes. You may take any number of courses in
 * parallel once prerequisites are done. Return the minimum months to finish all courses.
 *
 * Constraints: 1 <= n <= 5*10^4, the graph is a DAG.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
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
        int n = 3;
        vector<vector<int>> relations = {{1,3},{2,3}};
        vector<int> time = {3,2,5};
        int expected = 8;
        check<int>(1, sol.minimumTime(n, relations, time), expected, false);
    }
    {  // Test 2
        int n = 5;
        vector<vector<int>> relations = {{1,5},{2,5},{3,5},{3,4},{4,5}};
        vector<int> time = {1,2,3,4,5};
        int expected = 12;
        check<int>(2, sol.minimumTime(n, relations, time), expected, false);
    }
    summary();
    return 0;
}
