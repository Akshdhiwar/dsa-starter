/*
 * Binary Tree Maximum Path Sum
 * https://leetcode.com/problems/binary-tree-maximum-path-sum/
 * Topic: Dynamic Programming  >  Pattern: Tree DP
 *
 * A path in a binary tree is a sequence of nodes where each adjacent pair is connected by
 * an edge and each node appears at most once; it need not pass through the root. Return
 * the maximum path sum of any non-empty path.
 *
 * Constraints: 1 <= number of nodes <= 3*10^4, -1000 <= Node.val <= 1000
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

class Solution {
public:
    int maxPathSum(TreeNode* root) {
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
inline void check(int id, TreeNode* got, TreeNode* expected, bool unordered = false) {
    check(id, treeToVec(got), treeToVec(expected), false);
}


int main() {
    Solution sol;
    {  // Test 1
        TreeNode* root = buildTree({1,2,3});
        int expected = 6;
        check<int>(1, sol.maxPathSum(root), expected, false);
    }
    {  // Test 2
        TreeNode* root = buildTree({-10,9,20,N,N,15,7});
        int expected = 42;
        check<int>(2, sol.maxPathSum(root), expected, false);
    }
    {  // Test 3
        TreeNode* root = buildTree({-3});
        int expected = -3;
        check<int>(3, sol.maxPathSum(root), expected, false);
    }
    summary();
    return 0;
}
