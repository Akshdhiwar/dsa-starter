/*
 * Open The Lock
 * https://leetcode.com/problems/open-the-lock/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * A lock has 4 circular wheels of digits 0-9, starting at "0000". One move rotates one
 * wheel one digit up or down (9 -> 0 and 0 -> 9 wrap). If the lock shows a deadend it
 * stops turning. Return the minimum total moves to reach target, or -1 if impossible.
 *
 * Constraints: 1 <= deadends.length <= 500, deadends[i] and target are 4-digit strings,
 * target is not in deadends.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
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
        vector<string> deadends = {"0201","0101","0102","1212","2002"};
        string target = "0202";
        int expected = 6;
        check<int>(1, sol.openLock(deadends, target), expected, false);
    }
    {  // Test 2
        vector<string> deadends = {"8888"};
        string target = "0009";
        int expected = 1;
        check<int>(2, sol.openLock(deadends, target), expected, false);
    }
    {  // Test 3
        vector<string> deadends = {"8887","8889","8878","8898","8788","8988","7888","9888"};
        string target = "8888";
        int expected = -1;
        check<int>(3, sol.openLock(deadends, target), expected, false);
    }
    {  // Test 4
        vector<string> deadends = {"0000"};
        string target = "8888";
        int expected = -1;
        check<int>(4, sol.openLock(deadends, target), expected, false);
    }
    summary();
    return 0;
}
