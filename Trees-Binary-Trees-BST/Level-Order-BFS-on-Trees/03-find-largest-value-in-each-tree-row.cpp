/*
 * Find Largest Value in Tree Row
 * https://leetcode.com/problems/find-largest-value-in-each-tree-row/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   Given the root of a binary tree, return an array of the largest value in each row
 *   (0-indexed).
 *
 * Example 1:
 *   Input:  root = vector<int>[1,3,2,5,3,null,9]
 *   Output: [1,3,9]
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2,3]
 *   Output: [1,3]
 *
 * Example 3:
 *   Input:  root = vector<int>[]
 *   Output: []
 *
 * Constraints:
 *   0 <= number of nodes <= 10^4, -2^31 <= Node.val <= 2^31 - 1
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
    vector<int> largestValues(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,3,2,5,3,N,9});
        vector<int> expected = {1,3,9};
        check<vector<int>>(1, sol.largestValues(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,3});
        vector<int> expected = {1,3};
        check<vector<int>>(2, sol.largestValues(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{});
        vector<int> expected = {};
        check<vector<int>>(3, sol.largestValues(root), expected);
    }
    summary();
    return 0;
}
