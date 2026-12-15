/*
 * Time Needed to Inform All Employees
 * https://leetcode.com/problems/time-needed-to-inform-all-employees/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Trees as Graphs (Parent Links, Distances)
 *
 * A company has n employees with IDs 0..n-1; headID is the head of the company. manager[i]
 * is the direct manager of employee i (manager[headID] = -1). Employee i needs
 * informTime[i] minutes to inform all of their direct subordinates. Return the number of
 * minutes needed to inform all employees.
 *
 * Constraints: 1 <= n <= 10^5, 0 <= headID < n, 0 <= informTime[i] <= 1000; the structure
 * is a tree
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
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
        int n = 1;
        int headID = 0;
        vector<int> manager = {-1};
        vector<int> informTime = {0};
        int expected = 0;
        check<int>(1, sol.numOfMinutes(n, headID, manager, informTime), expected, false);
    }
    {  // Test 2
        int n = 6;
        int headID = 2;
        vector<int> manager = {2,2,-1,2,2,2};
        vector<int> informTime = {0,0,1,0,0,0};
        int expected = 1;
        check<int>(2, sol.numOfMinutes(n, headID, manager, informTime), expected, false);
    }
    {  // Test 3
        int n = 7;
        int headID = 6;
        vector<int> manager = {1,2,3,4,5,6,-1};
        vector<int> informTime = {0,6,5,4,3,2,1};
        int expected = 21;
        check<int>(3, sol.numOfMinutes(n, headID, manager, informTime), expected, false);
    }
    summary();
    return 0;
}
