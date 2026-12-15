/*
 * Find All People With Secret
 * https://leetcode.com/problems/find-all-people-with-secret/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Person 0 knows a secret and shares it with firstPerson at time 0. meetings[i] = [x, y,
 * time]: x and y meet at that time and share the secret instantly if either knows it
 * (chains within the same time count). Return all people who know the secret after all
 * meetings, in any order.
 *
 * Constraints: 2 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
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
        vector<vector<int>> meetings = {{1,2,5},{2,3,8},{1,5,10}};
        int firstPerson = 1;
        vector<int> expected = {0,1,2,3,5};
        check<vector<int>>(1, sol.findAllPeople(n, meetings, firstPerson), expected, true);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> meetings = {{3,1,3},{1,2,2},{0,3,3}};
        int firstPerson = 3;
        vector<int> expected = {0,1,3};
        check<vector<int>>(2, sol.findAllPeople(n, meetings, firstPerson), expected, true);
    }
    {  // Test 3
        int n = 5;
        vector<vector<int>> meetings = {{3,4,2},{1,2,1},{2,3,1}};
        int firstPerson = 1;
        vector<int> expected = {0,1,2,3,4};
        check<vector<int>>(3, sol.findAllPeople(n, meetings, firstPerson), expected, true);
    }
    summary();
    return 0;
}
