/*
 * Convert Sorted Array to Binary Search Tree
 * https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Tree Construction
 *
 * Problem:
 *   Given an integer array nums sorted in strictly ascending order, convert it to a height-
 *   balanced binary search tree. Any valid height-balanced BST is accepted (tests validate:
 *   in-order equals nums and the tree is balanced).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= nums.length <= 10^4, -10^4 <= nums[i] <= 10^4, nums strictly increasing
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
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        // TODO: write your logic here
        return nullptr;
    }
};

// Validation helpers for the tests (many balanced BSTs are valid answers)
void inorderOf(TreeNode* r, vector<int>& out) { if (!r) return; inorderOf(r->left, out); out.push_back(r->val); inorderOf(r->right, out); }
int balancedHeight(TreeNode* r) {  // -1 if unbalanced
    if (!r) return 0;
    int l = balancedHeight(r->left), rr = balancedHeight(r->right);
    if (l < 0 || rr < 0 || abs(l - rr) > 1) return -1;
    return 1 + max(l, rr);
}

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/tree.h"

int main() {
    Solution sol;
    vector<vector<int>> inputs = {{-10,-3,0,5,9}, {1,3}, {1,2,3,4,5,6,7}, {5}};
    int id = 0;
    for (auto& nums : inputs) {
        ++id;
        vector<int> in = nums;
        TreeNode* root = sol.sortedArrayToBST(nums);
        vector<int> got; inorderOf(root, got);
        check<vector<int>>(id, got, in);                       // same values, BST order
        check<bool>(id, balancedHeight(root) >= 0, true);      // height-balanced
    }
    summary();
    return 0;
}
