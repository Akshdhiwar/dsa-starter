/*
 * Flip Equivalent Binary Trees
 * https://leetcode.com/problems/flip-equivalent-binary-trees/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Flip operation: choose a node and swap its left and right subtrees. Two trees are flip
 * equivalent if one can be turned into the other with some number of flips. Return true if
 * root1 and root2 are flip equivalent.
 *
 * Constraints: 0 <= nodes in each tree <= 100, each tree has unique node values in [0, 99]
 */

#include <bits/stdc++.h>
using namespace std;


// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

const int N = INT_MIN;  // null marker for buildTree
// Build a tree from LeetCode level-order array, e.g. {1, 2, 3, N, 4}
TreeNode* buildTree(const vector<int>& a) {
    if (a.empty() || a[0] == N) return nullptr;
    TreeNode* root = new TreeNode(a[0]);
    queue<TreeNode*> q; q.push(root);
    size_t i = 1;
    while (!q.empty() && i < a.size()) {
        TreeNode* cur = q.front(); q.pop();
        if (i < a.size() && a[i] != N) { cur->left = new TreeNode(a[i]); q.push(cur->left); }
        ++i;
        if (i < a.size() && a[i] != N) { cur->right = new TreeNode(a[i]); q.push(cur->right); }
        ++i;
    }
    return root;
}
vector<int> treeToVec(TreeNode* root) {
    vector<int> r; queue<TreeNode*> q; q.push(root);
    while (!q.empty()) {
        TreeNode* c = q.front(); q.pop();
        if (!c) { r.push_back(N); continue; }
        r.push_back(c->val); q.push(c->left); q.push(c->right);
    }
    while (!r.empty() && r.back() == N) r.pop_back();
    return r;
}
TreeNode* findNode(TreeNode* root, int v) {
    if (!root) return nullptr;
    if (root->val == v) return root;
    TreeNode* l = findNode(root->left, v);
    return l ? l : findNode(root->right, v);
}

class Solution {
public:
    bool flipEquiv(TreeNode* root1, TreeNode* root2) {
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
        TreeNode* root1 = buildTree(vector<int>{1,2,3,4,5,6,N,N,N,7,8});
        TreeNode* root2 = buildTree(vector<int>{1,3,2,N,6,4,5,N,N,N,N,8,7});
        bool expected = true;
        check<bool>(1, sol.flipEquiv(root1, root2), expected, false);
    }
    {  // Test 2
        TreeNode* root1 = buildTree(vector<int>{});
        TreeNode* root2 = buildTree(vector<int>{});
        bool expected = true;
        check<bool>(2, sol.flipEquiv(root1, root2), expected, false);
    }
    {  // Test 3
        TreeNode* root1 = buildTree(vector<int>{});
        TreeNode* root2 = buildTree(vector<int>{1});
        bool expected = false;
        check<bool>(3, sol.flipEquiv(root1, root2), expected, false);
    }
    summary();
    return 0;
}
