/*
 * Distribute Coins in Binary Tree
 * https://leetcode.com/problems/distribute-coins-in-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Trees as Graphs (Parent Links, Distances)
 *
 * Problem:
 *   Each node of the tree holds node.val coins, and there are n coins in total for n nodes. In
 *   one move you may move one coin between two adjacent nodes. Return the minimum number of
 *   moves so that every node has exactly one coin.
 *
 * Example 1:
 *   Input:  root = vector<int>[3,0,0]
 *   Output: 2
 *
 * Example 2:
 *   Input:  root = vector<int>[0,3,0]
 *   Output: 3
 *
 * Example 3:
 *   Input:  root = vector<int>[1,0,2]
 *   Output: 2
 *
 * Example 4:
 *   Input:  root = vector<int>[1,0,0,null,3]
 *   Output: 4
 *
 * Constraints:
 *   1 <= n <= 100, 0 <= Node.val <= n, the sum of all Node.val is n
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
    int distributeCoins(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{3,0,0});
        int expected = 2;
        check<int>(1, sol.distributeCoins(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{0,3,0});
        int expected = 3;
        check<int>(2, sol.distributeCoins(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1,0,2});
        int expected = 2;
        check<int>(3, sol.distributeCoins(root), expected);
    }
    {  // Test 4
        TreeNode* root = buildTree(vector<int>{1,0,0,N,3});
        int expected = 4;
        check<int>(4, sol.distributeCoins(root), expected);
    }
    summary();
    return 0;
}
