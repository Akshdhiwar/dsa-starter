/*
 * Construct Quad Tree
 * https://leetcode.com/problems/construct-quad-tree/
 * Topic: Advanced Trees / Tries  >  Pattern: Tree Serialization & Encoding
 *
 * Given an n x n matrix grid of 0s and 1s, represent it with a Quad-Tree and return its
 * root. Each node has isLeaf and val; if all values in a region are equal it is a leaf
 * with that val, otherwise it has four children (topLeft, topRight, bottomLeft,
 * bottomRight) and isLeaf = false.
 *
 * In the tests the tree is serialized level by level as [isLeaf, val] pairs (children of
 * leaves omitted; val of an internal node is normalized to 1).
 *
 * Constraints: n == 2^x, 0 <= x <= 6
 */

#include <bits/stdc++.h>
using namespace std;

// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;

    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};

class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return nullptr;
    }
};

// Serialize quad tree level by level as [isLeaf, val] (internal nodes get val = 1).
vector<vector<int>> serializeQuad(Node* root) {
    vector<vector<int>> r;
    if (!root) return r;
    queue<Node*> q; q.push(root);
    while (!q.empty()) {
        Node* c = q.front(); q.pop();
        r.push_back({c->isLeaf ? 1 : 0, c->isLeaf ? (c->val ? 1 : 0) : 1});
        if (!c->isLeaf) {
            for (Node* ch : {c->topLeft, c->topRight, c->bottomLeft, c->bottomRight})
                if (ch) q.push(ch);
        }
    }
    return r;
}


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
        vector<vector<int>> grid = {{0,1},{1,0}};
        vector<vector<int>> expected = {{0,1},{1,0},{1,1},{1,1},{1,0}};
        check<vector<vector<int>>>(1, serializeQuad(sol.construct(grid)), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,1},{1,1}};
        vector<vector<int>> expected = {{1,1}};
        check<vector<vector<int>>>(2, serializeQuad(sol.construct(grid)), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,1,1,1,0,0,0,0},{1,1,1,1,0,0,0,0},{1,1,1,1,1,1,1,1},{1,1,1,1,1,1,1,1},
                                    {1,1,1,1,0,0,0,0},{1,1,1,1,0,0,0,0},{1,1,1,1,0,0,0,0},{1,1,1,1,0,0,0,0}};
        vector<vector<int>> expected = {{0,1},{1,1},{0,1},{1,1},{1,0},{1,0},{1,0},{1,1},{1,1}};
        check<vector<vector<int>>>(3, serializeQuad(sol.construct(grid)), expected);
    }
    summary();
    return 0;
}
