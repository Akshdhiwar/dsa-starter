/*
 * Sliding Puzzle
 * https://leetcode.com/problems/sliding-puzzle/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * A 2 x 3 board has tiles 1..5 and an empty square 0. A move swaps 0 with a
 * 4-directionally adjacent tile. The puzzle is solved when the board is [[1,2,3],[4,5,0]].
 * Return the least number of moves to solve it, or -1 if impossible.
 *
 * Constraints: board.length == 2, board[i].length == 3, values are a permutation of 0..5.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int slidingPuzzle(vector<vector<int>>& board) {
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
        vector<vector<int>> board = {{1,2,3},{4,0,5}};
        int expected = 1;
        check<int>(1, sol.slidingPuzzle(board), expected, false);
    }
    {  // Test 2
        vector<vector<int>> board = {{1,2,3},{5,4,0}};
        int expected = -1;
        check<int>(2, sol.slidingPuzzle(board), expected, false);
    }
    {  // Test 3
        vector<vector<int>> board = {{4,1,2},{5,0,3}};
        int expected = 5;
        check<int>(3, sol.slidingPuzzle(board), expected, false);
    }
    {  // Test 4
        vector<vector<int>> board = {{1,2,3},{4,5,0}};
        int expected = 0;
        check<int>(4, sol.slidingPuzzle(board), expected, false);
    }
    summary();
    return 0;
}
