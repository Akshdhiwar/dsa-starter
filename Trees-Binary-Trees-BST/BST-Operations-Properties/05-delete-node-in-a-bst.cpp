/*
 * Delete Node in a BST
 * https://leetcode.com/problems/delete-node-in-a-bst/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Delete the node with value key from the BST (if present) and return the root of the
 * updated BST. Several results can be valid when the deleted node has two children; these
 * tests use cases with a unique result.
 *
 * Constraints: 0 <= number of nodes <= 10^4, -10^5 <= Node.val <= 10^5, unique values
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
    TreeNode* deleteNode(TreeNode* root, int key) {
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
        TreeNode* root = buildTree(vector<int>{5,3,6,2,4,N,7});
        int key = 2;
        check<vector<int>>(1, treeToVec(sol.deleteNode(root, key)), vector<int>{5,3,6,N,4,N,7});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{5,3,6,2,4,N,7});
        int key = 6;
        check<vector<int>>(2, treeToVec(sol.deleteNode(root, key)), vector<int>{5,3,7,2,4});
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{5,3,6,2,4,N,7});
        int key = 0;
        check<vector<int>>(3, treeToVec(sol.deleteNode(root, key)), vector<int>{5,3,6,2,4,N,7});
    }
    {  // Test 4
        TreeNode* root = buildTree(vector<int>{});
        int key = 0;
        check<vector<int>>(4, treeToVec(sol.deleteNode(root, key)), vector<int>{});
    }
    summary();
    return 0;
}
