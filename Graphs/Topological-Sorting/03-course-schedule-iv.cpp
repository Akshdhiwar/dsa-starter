/*
 * Course Schedule IV
 * https://leetcode.com/problems/course-schedule-iv/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * prerequisites[i] = [a, b] means course a must be taken before b (prerequisites are
 * transitive). For each query [u, v], answer whether u is a (direct or indirect)
 * prerequisite of v.
 *
 * Constraints: 2 <= numCourses <= 100, the prerequisite graph has no cycles.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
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
    auto run = [&](int id, int n, vector<vector<int>> pre, vector<vector<int>> q, vector<int> exp) {
        vector<bool> r = sol.checkIfPrerequisite(n, pre, q);
        check<vector<int>>(id, vector<int>(r.begin(), r.end()), exp);  // true=1, false=0
    };
    run(1, 2, {{1,0}}, {{0,1},{1,0}}, {0,1});
    run(2, 2, {}, {{1,0},{0,1}}, {0,0});
    run(3, 3, {{1,2},{1,0},{2,0}}, {{1,0},{1,2}}, {1,1});
    summary();
    return 0;
}
