/*
 * Smallest String Starting From Leaf
 * https://leetcode.com/problems/smallest-string-starting-from-leaf/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Root-to-Leaf Paths
 *
 * Problem:
 *   Each node value 0-25 represents a letter 'a'-'z'. Return the lexicographically smallest
 *   string that starts at a leaf and ends at the root.
 *
 * Example 1:
 *   Input:  root = vector<int>[0,1,2,3,4,3,4]
 *   Output: "dba"
 *
 * Example 2:
 *   Input:  root = vector<int>[25,1,3,1,3,0,2]
 *   Output: "adz"
 *
 * Example 3:
 *   Input:  root = vector<int>[2,2,1,null,1,0,null,0]
 *   Output: "abc"
 *
 * Constraints:
 *   1 <= number of nodes <= 8500, 0 <= Node.val <= 25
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
    string smallestFromLeaf(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{0,1,2,3,4,3,4});
        string expected = "dba";
        check<string>(1, sol.smallestFromLeaf(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{25,1,3,1,3,0,2});
        string expected = "adz";
        check<string>(2, sol.smallestFromLeaf(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{2,2,1,N,1,0,N,0});
        string expected = "abc";
        check<string>(3, sol.smallestFromLeaf(root), expected);
    }
    summary();
    return 0;
}
