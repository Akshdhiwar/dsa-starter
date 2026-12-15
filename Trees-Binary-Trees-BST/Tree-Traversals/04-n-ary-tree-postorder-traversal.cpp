/*
 * N-ary Tree Postorder Traversal
 * https://leetcode.com/problems/n-ary-tree-postorder-traversal/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Tree Traversals
 *
 * Given the root of an n-ary tree, return the postorder traversal of its nodes' values.
 * Nary-Tree input serialization is level order, with each group of children separated by
 * the null value.
 *
 * Constraints: 0 <= number of nodes <= 10^4, 0 <= Node.val <= 10^4, tree height <= 1000
 */

#include <bits/stdc++.h>
using namespace std;


// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;
    Node() {}
    Node(int _val) { val = _val; }
    Node(int _val, vector<Node*> _children) { val = _val; children = _children; }
};

const int N = INT_MIN;  // null marker
// Build an N-ary tree from LeetCode serialization: level order, each node's children group
// separated by null, e.g. {1,N,3,2,4,N,5,6}
Node* buildNary(const vector<int>& a) {
    if (a.empty()) return nullptr;
    Node* root = new Node(a[0]);
    queue<Node*> q; q.push(root);
    size_t i = 2;
    while (!q.empty() && i < a.size()) {
        Node* cur = q.front(); q.pop();
        while (i < a.size() && a[i] != N) {
            Node* c = new Node(a[i++]);
            cur->children.push_back(c); q.push(c);
        }
        ++i;
    }
    return root;
}

class Solution {
public:
    vector<int> postorder(Node* root) {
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
    check<vector<int>>(1, sol.postorder(buildNary({1,N,3,2,4,N,5,6})), vector<int>{5,6,3,2,4,1});
    check<vector<int>>(2, sol.postorder(buildNary({1,N,2,3,4,5,N,N,6,7,N,8,N,9,10,N,N,11,N,12,N,13,N,N,14})), vector<int>{2,6,14,11,7,3,12,8,4,13,9,10,5,1});
    check<vector<int>>(3, sol.postorder(buildNary({})), vector<int>{});
    check<vector<int>>(4, sol.postorder(buildNary({7})), vector<int>{7});
    summary();
    return 0;
}
