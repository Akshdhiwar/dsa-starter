/*
 * Sum Root to Leaf Numbers
 * https://leetcode.com/problems/sum-root-to-leaf-numbers/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Root-to-Leaf Paths
 *
 * Problem:
 *   Each root-to-leaf path represents a number formed by concatenating its digits (node values
 *   0-9). Return the total sum of all root-to-leaf numbers.
 *
 * Example 1:
 *   Input:  root = vector<int>[1,2,3]
 *   Output: 25
 *
 * Example 2:
 *   Input:  root = vector<int>[4,9,0,5,1]
 *   Output: 1026
 *
 * Example 3:
 *   Input:  root = vector<int>[5]
 *   Output: 5
 *
 * Constraints:
 *   1 <= number of nodes <= 1000, 0 <= Node.val <= 9, depth <= 10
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
    int sumNumbers(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,2,3});
        int expected = 25;
        check<int>(1, sol.sumNumbers(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{4,9,0,5,1});
        int expected = 1026;
        check<int>(2, sol.sumNumbers(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{5});
        int expected = 5;
        check<int>(3, sol.sumNumbers(root), expected);
    }
    summary();
    return 0;
}
