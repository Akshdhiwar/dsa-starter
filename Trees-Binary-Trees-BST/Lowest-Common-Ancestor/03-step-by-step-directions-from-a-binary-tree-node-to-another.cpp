/*
 * Step-By-Step Directions From a Binary Tree Node to Another
 * https://leetcode.com/problems/step-by-step-directions-from-a-binary-tree-node-to-another/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Lowest Common Ancestor
 *
 * Problem:
 *   Return the shortest path from the node with value startValue to the node with value
 *   destValue as a string of 'L' (go to left child), 'R' (go to right child) and 'U' (go to
 *   parent) letters.
 *
 * Example 1:
 *   Input:  root = vector<int>[5,1,2,3,null,6,4], startValue = 3, destValue = 6
 *   Output: "UURL"
 *
 * Example 2:
 *   Input:  root = vector<int>[2,1], startValue = 2, destValue = 1
 *   Output: "L"
 *
 * Example 3:
 *   Input:  root = vector<int>[2,1], startValue = 1, destValue = 2
 *   Output: "U"
 *
 * Constraints:
 *   2 <= number of nodes <= 10^5, 1 <= Node.val <= n, unique values, startValue != destValue,
 *   both exist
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
    string getDirections(TreeNode* root, int startValue, int destValue) {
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
        TreeNode* root = buildTree(vector<int>{5,1,2,3,N,6,4});
        int startValue = 3;
        int destValue = 6;
        string expected = "UURL";
        check<string>(1, sol.getDirections(root, startValue, destValue), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{2,1});
        int startValue = 2;
        int destValue = 1;
        string expected = "L";
        check<string>(2, sol.getDirections(root, startValue, destValue), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{2,1});
        int startValue = 1;
        int destValue = 2;
        string expected = "U";
        check<string>(3, sol.getDirections(root, startValue, destValue), expected);
    }
    summary();
    return 0;
}
