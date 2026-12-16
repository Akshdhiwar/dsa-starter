/*
 * Number of Good Leaf Nodes Pairs
 * https://leetcode.com/problems/number-of-good-leaf-nodes-pairs/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   A pair of two different leaf nodes is good if the length of the shortest path between them
 *   is less than or equal to distance. Return the number of good leaf node pairs.
 *
 * Example 1:
 *   Input:  root = vector<int>[1,2,3,null,4], distance = 3
 *   Output: 1
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2,3,4,5,6,7], distance = 3
 *   Output: 2
 *
 * Example 3:
 *   Input:  root = vector<int>[7,1,4,6,null,5,3,null,null,null,null,null,2], distance = 3
 *   Output: 1
 *
 * Constraints:
 *   1 <= number of nodes <= 2^10, 1 <= Node.val <= 100, 1 <= distance <= 10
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
    int countPairs(TreeNode* root, int distance) {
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
        TreeNode* root = buildTree(vector<int>{1,2,3,N,4});
        int distance = 3;
        int expected = 1;
        check<int>(1, sol.countPairs(root, distance), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,3,4,5,6,7});
        int distance = 3;
        int expected = 2;
        check<int>(2, sol.countPairs(root, distance), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{7,1,4,6,N,5,3,N,N,N,N,N,2});
        int distance = 3;
        int expected = 1;
        check<int>(3, sol.countPairs(root, distance), expected);
    }
    summary();
    return 0;
}
