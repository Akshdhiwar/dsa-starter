/*
 * Even Odd Tree
 * https://leetcode.com/problems/even-odd-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   A tree is Even-Odd if at even-indexed levels all values are odd and strictly increasing
 *   left to right, and at odd-indexed levels all values are even and strictly decreasing left
 *   to right. Return true if the tree is Even-Odd.
 *
 * Example 1:
 *   Input:  root = vector<int>[1,10,4,3,null,7,9,12,8,6,null,null,2]
 *   Output: true
 *
 * Example 2:
 *   Input:  root = vector<int>[5,4,2,3,3,7]
 *   Output: false
 *
 * Example 3:
 *   Input:  root = vector<int>[5,9,1,3,5,7]
 *   Output: false
 *
 * Constraints:
 *   1 <= number of nodes <= 10^5, 1 <= Node.val <= 10^6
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
    bool isEvenOddTree(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,10,4,3,N,7,9,12,8,6,N,N,2});
        bool expected = true;
        check<bool>(1, sol.isEvenOddTree(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{5,4,2,3,3,7});
        bool expected = false;
        check<bool>(2, sol.isEvenOddTree(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{5,9,1,3,5,7});
        bool expected = false;
        check<bool>(3, sol.isEvenOddTree(root), expected);
    }
    summary();
    return 0;
}
