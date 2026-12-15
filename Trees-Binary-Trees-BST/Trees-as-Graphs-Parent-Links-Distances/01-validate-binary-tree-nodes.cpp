/*
 * Validate Binary Tree Nodes
 * https://leetcode.com/problems/validate-binary-tree-nodes/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Trees as Graphs (Parent Links, Distances)
 *
 * There are n binary tree nodes numbered 0 to n-1; node i has children leftChild[i] and
 * rightChild[i] (-1 means no child). Return true if and only if all the given nodes form
 * exactly one valid binary tree.
 *
 * Constraints: 1 <= n <= 10^4, leftChild.length == rightChild.length == n, -1 <=
 * leftChild[i], rightChild[i] <= n - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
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
        int n = 4;
        vector<int> leftChild = {1,-1,3,-1};
        vector<int> rightChild = {2,-1,-1,-1};
        bool expected = true;
        check<bool>(1, sol.validateBinaryTreeNodes(n, leftChild, rightChild), expected, false);
    }
    {  // Test 2
        int n = 4;
        vector<int> leftChild = {1,-1,3,-1};
        vector<int> rightChild = {2,3,-1,-1};
        bool expected = false;
        check<bool>(2, sol.validateBinaryTreeNodes(n, leftChild, rightChild), expected, false);
    }
    {  // Test 3
        int n = 2;
        vector<int> leftChild = {1,0};
        vector<int> rightChild = {-1,-1};
        bool expected = false;
        check<bool>(3, sol.validateBinaryTreeNodes(n, leftChild, rightChild), expected, false);
    }
    summary();
    return 0;
}
