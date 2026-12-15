/*
 * Minimum Cost to Convert String I
 * https://leetcode.com/problems/minimum-cost-to-convert-string-i/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Strings source and target have equal length. You may change a character original[i] to
 * changed[i] at cost[i] any number of times. Return the minimum total cost to convert
 * source to target, or -1 if impossible.
 *
 * Constraints: 1 <= source.length <= 10^5, lowercase letters only.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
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
        string source = "abcd";
        string target = "acbe";
        vector<char> original = {'a','b','c','c','e','d'};
        vector<char> changed = {'b','c','b','e','b','e'};
        vector<int> cost = {2,5,5,1,2,20};
        long long expected = 28;
        check<long long>(1, sol.minimumCost(source, target, original, changed, cost), expected, false);
    }
    {  // Test 2
        string source = "aaaa";
        string target = "bbbb";
        vector<char> original = {'a','c'};
        vector<char> changed = {'c','b'};
        vector<int> cost = {1,2};
        long long expected = 12;
        check<long long>(2, sol.minimumCost(source, target, original, changed, cost), expected, false);
    }
    {  // Test 3
        string source = "abcd";
        string target = "abce";
        vector<char> original = {'a'};
        vector<char> changed = {'e'};
        vector<int> cost = {10000};
        long long expected = -1;
        check<long long>(3, sol.minimumCost(source, target, original, changed, cost), expected, false);
    }
    summary();
    return 0;
}
