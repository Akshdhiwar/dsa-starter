/*
 * Find Duplicate Subtrees
 * https://leetcode.com/problems/find-duplicate-subtrees/
 * Topic: Advanced Trees / Tries  >  Pattern: Tree Serialization & Encoding
 *
 * Problem:
 *   Given the root of a binary tree, return all duplicate subtrees. For each kind of duplicate
 *   subtree you only need to return the root node of any one of them. Two trees are duplicate
 *   if they have the same structure and the same node values. In the tests each returned
 *   subtree is converted to its level-order vector and the list is compared ignoring order.
 *
 * Example 1:
 *   Input:  root = [1,2,3,4,null,2,4,null,null,4]
 *   Output: [[2,4],[4]]
 *
 * Example 2:
 *   Input:  root = [2,1,1]
 *   Output: [[1]]
 *
 * Example 3:
 *   Input:  root = [2,2,2,3,null,3,null]
 *   Output: [[2,3],[3]]
 *
 * Constraints:
 *   number of nodes in [1, 5000], -200 <= Node.val <= 200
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

class Solution {
public:
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

#include "../../_include/harness.h"
#include "../../_include/tree.h"

vector<vector<int>> toVecs(const vector<TreeNode*>& v) {
    vector<vector<int>> r;
    for (TreeNode* t : v) r.push_back(treeToVec(t));
    return r;
}

// ---------------- Test cases ----------------

int main() {
    Solution sol;
    {  // Test 1
        TreeNode* root = buildTree({1,2,3,4,N,2,4,N,N,4});
        vector<vector<int>> expected = {{2,4},{4}};
        check<vector<vector<int>>>(1, toVecs(sol.findDuplicateSubtrees(root)), expected, true);
    }
    {  // Test 2
        TreeNode* root = buildTree({2,1,1});
        vector<vector<int>> expected = {{1}};
        check<vector<vector<int>>>(2, toVecs(sol.findDuplicateSubtrees(root)), expected, true);
    }
    {  // Test 3
        TreeNode* root = buildTree({2,2,2,3,N,3,N});
        vector<vector<int>> expected = {{2,3},{3}};
        check<vector<vector<int>>>(3, toVecs(sol.findDuplicateSubtrees(root)), expected, true);
    }
    summary();
    return 0;
}
