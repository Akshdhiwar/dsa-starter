/*
 * Evaluate Division
 * https://leetcode.com/problems/evaluate-division/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * You are given equations[i] = [A_i, B_i] and values[i] meaning A_i / B_i = values[i]. For
 * each query [C_j, D_j] return C_j / D_j, or -1.0 if it cannot be determined (including
 * unknown variables). Answers are accepted within 1e-5.
 *
 * Constraints: 1 <= equations.length <= 20, 0.0 < values[i] <= 20.0, 1 <= queries.length
 * <= 20, no division by zero and no contradictions.
 */

#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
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

    // Doubles are compared with a tolerance of 1e-5.
    auto approx = [](const vector<double>& a, const vector<double>& b) {
        if (a.size() != b.size()) return false;
        for (size_t i = 0; i < a.size(); ++i) if (fabs(a[i] - b[i]) > 1e-5) return false;
        return true;
    };
    auto run = [&](int id, vector<vector<string>> eq, vector<double> vals, vector<vector<string>> qs, vector<double> expected) {
        Solution sol;
        vector<double> got = sol.calcEquation(eq, vals, qs);
        bool ok = approx(got, expected);
        check<bool>(id, ok, true);
        if (!ok) cout << "   expected: " << show(expected) << "\n   got     : " << show(got) << "\n";
    };
    run(1, {{"a","b"},{"b","c"}}, {2.0,3.0}, {{"a","c"},{"b","a"},{"a","e"},{"a","a"},{"x","x"}}, {6.0,0.5,-1.0,1.0,-1.0});
    run(2, {{"a","b"},{"b","c"},{"bc","cd"}}, {1.5,2.5,5.0}, {{"a","c"},{"c","b"},{"bc","cd"},{"cd","bc"}}, {3.75,0.4,5.0,0.2});
    run(3, {{"a","b"}}, {0.5}, {{"a","b"},{"b","a"},{"a","c"},{"x","y"}}, {0.5,2.0,-1.0,-1.0});
    summary();
    return 0;
}
