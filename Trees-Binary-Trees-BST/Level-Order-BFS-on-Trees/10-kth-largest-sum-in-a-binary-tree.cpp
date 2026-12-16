/*
 * Kth Largest Sum in a Binary Tree
 * https://leetcode.com/problems/kth-largest-sum-in-a-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   Return the kth largest level sum in the tree (not necessarily distinct), or -1 if the tree
 *   has fewer than k levels. A level sum is the sum of the values of nodes on the same level.
 *
 * Example 1:
 *   Input:  root = vector<int>[5,8,9,2,1,3,7,4,6], k = 2
 *   Output: 13
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2,null,3], k = 1
 *   Output: 3
 *
 * Example 3:
 *   Input:  root = vector<int>[1,2,null,3], k = 4
 *   Output: -1
 *
 * Constraints:
 *   2 <= number of nodes <= 10^5, 1 <= Node.val <= 10^6, 1 <= k <= n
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
    long long kthLargestLevelSum(TreeNode* root, int k) {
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
        TreeNode* root = buildTree(vector<int>{5,8,9,2,1,3,7,4,6});
        int k = 2;
        long long expected = 13LL;
        check<long long>(1, sol.kthLargestLevelSum(root, k), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,N,3});
        int k = 1;
        long long expected = 3LL;
        check<long long>(2, sol.kthLargestLevelSum(root, k), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1,2,N,3});
        int k = 4;
        long long expected = -1LL;
        check<long long>(3, sol.kthLargestLevelSum(root, k), expected);
    }
    summary();
    return 0;
}
