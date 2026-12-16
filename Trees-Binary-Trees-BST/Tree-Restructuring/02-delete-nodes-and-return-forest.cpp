/*
 * Delete Nodes And Return Forest
 * https://leetcode.com/problems/delete-nodes-and-return-forest/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Tree Restructuring
 *
 * Problem:
 *   Given the root of a binary tree with distinct values, delete the nodes whose values are in
 *   to_delete. The remaining disjoint trees form a forest; return the roots of the trees in
 *   the forest in any order.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= number of nodes <= 1000, 1 <= Node.val <= 1000, unique values, to_delete.length <=
 *   1000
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



TreeNode* findNode(TreeNode* root, int v) {
    if (!root) return nullptr;
    if (root->val == v) return root;
    TreeNode* l = findNode(root->left, v);
    return l ? l : findNode(root->right, v);
}

class Solution {
public:
    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/tree.h"

int main() {
    Solution sol;
    {  // Test 1
        TreeNode* root = buildTree(vector<int>{1,2,3,4,5,6,7});
        vector<int> to_delete = {3,5};
        vector<TreeNode*> got = sol.delNodes(root, to_delete);
        vector<vector<int>> g; for (auto t : got) g.push_back(treeToVec(t));
        vector<vector<int>> expected = {{1,2,N,4},{6},{7}};
        check<vector<vector<int>>>(1, g, expected, true);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,4,N,3});
        vector<int> to_delete = {3};
        vector<TreeNode*> got = sol.delNodes(root, to_delete);
        vector<vector<int>> g; for (auto t : got) g.push_back(treeToVec(t));
        vector<vector<int>> expected = {{1,2,4}};
        check<vector<vector<int>>>(2, g, expected, true);
    }
    summary();
    return 0;
}
