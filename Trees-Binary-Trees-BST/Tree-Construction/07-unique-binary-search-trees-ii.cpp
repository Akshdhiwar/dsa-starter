/*
 * Unique Binary Search Trees II
 * https://leetcode.com/problems/unique-binary-search-trees-ii/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Tree Construction
 *
 * Problem:
 *   Given an integer n, return all the structurally unique BSTs that have exactly n nodes with
 *   unique values from 1 to n. Return the answer in any order.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= n <= 8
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
    vector<TreeNode*> generateTrees(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/tree.h"

int main() {
    Solution sol;
    {
        vector<TreeNode*> got = sol.generateTrees(3);
        vector<vector<int>> g; for (auto t : got) g.push_back(treeToVec(t));
        vector<vector<int>> expected = {{1,N,2,N,3},{1,N,3,2},{2,1,3},{3,1,N,N,2},{3,2,N,1}};
        check<vector<vector<int>>>(1, g, expected, true);
    }
    {
        vector<TreeNode*> got = sol.generateTrees(1);
        vector<vector<int>> g; for (auto t : got) g.push_back(treeToVec(t));
        vector<vector<int>> expected = {{1}};
        check<vector<vector<int>>>(2, g, expected, true);
    }
    {
        vector<TreeNode*> got = sol.generateTrees(2);
        vector<vector<int>> g; for (auto t : got) g.push_back(treeToVec(t));
        vector<vector<int>> expected = {{1,N,2},{2,1}};
        check<vector<vector<int>>>(3, g, expected, true);
    }
    summary();
    return 0;
}
