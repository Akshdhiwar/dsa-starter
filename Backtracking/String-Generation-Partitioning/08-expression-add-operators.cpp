/*
 * Expression Add Operators
 * https://leetcode.com/problems/expression-add-operators/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Given a string num of digits and an integer target, return all possibilities to insert
 * the binary operators '+', '-', and/or '*' between the digits of num so that the
 * resulting expression evaluates to target. Operands must not contain leading zeros.
 *
 * Constraints: 1 <= num.length <= 10, -2^31 <= target <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> addOperators(string num, int target) {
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
        string num = "123";
        int target = 6;
        vector<string> expected = {"1*2*3","1+2+3"};
        check<vector<string>>(1, sol.addOperators(num, target), expected, true);
    }
    {  // Test 2
        string num = "232";
        int target = 8;
        vector<string> expected = {"2*3+2","2+3*2"};
        check<vector<string>>(2, sol.addOperators(num, target), expected, true);
    }
    {  // Test 3
        string num = "3456237490";
        int target = 9191;
        vector<string> expected = {};
        check<vector<string>>(3, sol.addOperators(num, target), expected, true);
    }
    summary();
    return 0;
}
