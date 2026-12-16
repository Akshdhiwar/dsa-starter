/*
 * Recover Binary Search Tree
 * https://leetcode.com/problems/recover-binary-search-tree/
 * Topic: Advanced Trees / Tries  >  Pattern: Advanced BST Problems
 *
 * Problem:
 *   You are given the root of a BST where the values of exactly two nodes were swapped by
 *   mistake. Recover the tree without changing its structure (modify it in place).
 *
 * Example 1:
 *   Input:  root = [1,3,null,null,2]
 *   Output: [3,1,null,null,2] (treeToVec after the call)
 *
 * Example 2:
 *   Input:  root = [3,1,4,null,null,2]
 *   Output: [2,1,4,null,null,3] (treeToVec after the call)
 *
 * Constraints:
 *   number of nodes in [2, 1000], -2^31 <= Node.val <= 2^31 - 1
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
    void recoverTree(TreeNode* root) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/tree.h"

int main() {
    Solution sol;
    {  // Test 1
        TreeNode* root = buildTree({1,3,N,N,2});
        sol.recoverTree(root);
        vector<int> expected = {3,1,N,N,2};
        check<vector<int>>(1, treeToVec(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree({3,1,4,N,N,2});
        sol.recoverTree(root);
        vector<int> expected = {2,1,4,N,N,3};
        check<vector<int>>(2, treeToVec(root), expected);
    }
    summary();
    return 0;
}
