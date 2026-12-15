/*
 * Destination City
 * https://leetcode.com/problems/destination-city/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * You are given the array paths, where paths[i] = [cityA_i, cityB_i] means there exists a
 * direct path going from cityA_i to cityB_i. Return the destination city, that is, the
 * city without any path outgoing to another city. The graph is guaranteed to form a line
 * without loops.
 *
 * Constraints: 1 <= paths.length <= 100, paths[i].length == 2
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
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
        vector<vector<string>> paths = {{"London","New York"},{"New York","Lima"},{"Lima","Sao Paulo"}};
        string expected = "Sao Paulo";
        check<string>(1, sol.destCity(paths), expected, false);
    }
    {  // Test 2
        vector<vector<string>> paths = {{"B","C"},{"D","B"},{"C","A"}};
        string expected = "A";
        check<string>(2, sol.destCity(paths), expected, false);
    }
    {  // Test 3
        vector<vector<string>> paths = {{"A","Z"}};
        string expected = "Z";
        check<string>(3, sol.destCity(paths), expected, false);
    }
    summary();
    return 0;
}
