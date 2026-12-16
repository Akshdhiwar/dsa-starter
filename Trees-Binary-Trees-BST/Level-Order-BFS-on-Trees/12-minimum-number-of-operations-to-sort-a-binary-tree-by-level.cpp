/*
 * Minimum Number of Operations to Sort a Binary Tree by Level
 * https://leetcode.com/problems/minimum-number-of-operations-to-sort-a-binary-tree-by-level/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   In one operation you may swap the values of any two nodes at the same level. Return the
 *   minimum number of operations needed so that the values at each level are in strictly
 *   increasing order.
 *
 * Example 1:
 *   Input:  root = vector<int>[1,4,3,7,6,8,5,null,null,null,null,9,null,10]
 *   Output: 3
 *
 * Example 2:
 *   Input:  root = vector<int>[1,3,2,7,6,5,4]
 *   Output: 3
 *
 * Example 3:
 *   Input:  root = vector<int>[1,2,3,4,5,6]
 *   Output: 0
 *
 * Constraints:
 *   1 <= number of nodes <= 10^5, 1 <= Node.val <= 10^5, all values unique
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
    int minimumOperations(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,4,3,7,6,8,5,N,N,N,N,9,N,10});
        int expected = 3;
        check<int>(1, sol.minimumOperations(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,3,2,7,6,5,4});
        int expected = 3;
        check<int>(2, sol.minimumOperations(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1,2,3,4,5,6});
        int expected = 0;
        check<int>(3, sol.minimumOperations(root), expected);
    }
    summary();
    return 0;
}
