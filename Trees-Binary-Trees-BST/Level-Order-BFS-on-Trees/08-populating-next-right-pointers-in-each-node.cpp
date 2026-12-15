/*
 * Populating Next Right Pointers In Each Node
 * https://leetcode.com/problems/populating-next-right-pointers-in-each-node/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Given a perfect binary tree, populate each node's next pointer to point to its next
 * right node. If there is no next right node, next should be NULL. Initially all next
 * pointers are NULL. Return the root.
 *
 * Constraints: 0 <= number of nodes <= 2^12 - 1, -1000 <= Node.val <= 1000. Follow-up: use
 * O(1) extra space.
 *
 * Tests print the tree level by level via next pointers, with N marking the end of each
 * level (LeetCode's '#').
 */

#include <bits/stdc++.h>
using namespace std;


// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;
    Node() : val(0), left(nullptr), right(nullptr), next(nullptr) {}
    Node(int _val) : val(_val), left(nullptr), right(nullptr), next(nullptr) {}
    Node(int _val, Node* _left, Node* _right, Node* _next) : val(_val), left(_left), right(_right), next(_next) {}
};

const int N = INT_MIN;  // null marker
Node* buildNode(const vector<int>& a) {
    if (a.empty() || a[0] == N) return nullptr;
    Node* root = new Node(a[0]);
    queue<Node*> q; q.push(root);
    size_t i = 1;
    while (!q.empty() && i < a.size()) {
        Node* cur = q.front(); q.pop();
        if (i < a.size() && a[i] != N) { cur->left = new Node(a[i]); q.push(cur->left); }
        ++i;
        if (i < a.size() && a[i] != N) { cur->right = new Node(a[i]); q.push(cur->right); }
        ++i;
    }
    return root;
}
// Serialize via next pointers: each level's values left to right, then N (the '#' of LeetCode's output)
vector<int> nextSerialize(Node* root) {
    vector<int> r;
    for (Node* lvl = root; lvl; lvl = lvl->left) {
        for (Node* c = lvl; c; c = c->next) r.push_back(c->val);
        r.push_back(N);
    }
    return r;
}

class Solution {
public:
    Node* connect(Node* root) {
        // TODO: write your logic here
        return root;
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
    check<vector<int>>(1, nextSerialize(sol.connect(buildNode({1,2,3,4,5,6,7}))), vector<int>{1,N,2,3,N,4,5,6,7,N});
    check<vector<int>>(2, nextSerialize(sol.connect(buildNode({}))), vector<int>{});
    check<vector<int>>(3, nextSerialize(sol.connect(buildNode({1,2,3}))), vector<int>{1,N,2,3,N});
    summary();
    return 0;
}
