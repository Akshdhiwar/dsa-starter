/*
 * All Nodes Distance K in Binary Tree
 * https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Trees as Graphs (Parent Links, Distances)
 *
 * Problem:
 *   Given the root of a binary tree, a target node in the tree, and an integer k, return an
 *   array of the values of all nodes that are at distance k from the target node, in any
 *   order. (In the tests the target is looked up by value.)
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= number of nodes <= 500, 0 <= Node.val <= 500, unique values, 0 <= k <= 1000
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
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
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
        TreeNode* root = buildTree(vector<int>{3,5,1,6,2,0,8,N,N,7,4});
        TreeNode* target = findNode(root, 5);
        int k = 2;
        vector<int> expected = {7,4,1};
        check<vector<int>>(1, sol.distanceK(root, target, k), expected, true);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1});
        TreeNode* target = findNode(root, 1);
        int k = 3;
        vector<int> expected = {};
        check<vector<int>>(2, sol.distanceK(root, target, k), expected, true);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{3,5,1,6,2,0,8,N,N,7,4});
        TreeNode* target = findNode(root, 5);
        int k = 0;
        vector<int> expected = {5};
        check<vector<int>>(3, sol.distanceK(root, target, k), expected, true);
    }
    summary();
    return 0;
}
