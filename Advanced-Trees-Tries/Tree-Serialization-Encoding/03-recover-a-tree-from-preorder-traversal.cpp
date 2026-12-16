/*
 * Recover a Tree From Preorder Traversal
 * https://leetcode.com/problems/recover-a-tree-from-preorder-traversal/
 * Topic: Advanced Trees / Tries  >  Pattern: Tree Serialization & Encoding
 *
 * Problem:
 *   We run a preorder DFS on the root of a binary tree. At each node we output D dashes (D =
 *   depth of the node) followed by its value (the root has depth 0). If a node has only one
 *   child, that child is guaranteed to be the left child. Given the output traversal, recover
 *   the tree and return its root.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   number of nodes in [1, 1000], 1 <= Node.val <= 10^9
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
    TreeNode* recoverFromPreorder(string traversal) {
        // TODO: write your logic here
        return nullptr;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/tree.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> expected = {1,2,5,3,4,6,7};
        check<vector<int>>(1, treeToVec(sol.recoverFromPreorder("1-2--3--4-5--6--7")), expected);
    }
    {  // Test 2
        vector<int> expected = {1,2,5,3,N,6,N,4,N,7};
        check<vector<int>>(2, treeToVec(sol.recoverFromPreorder("1-2--3---4-5--6---7")), expected);
    }
    {  // Test 3
        vector<int> expected = {1,401,N,349,88,90};
        check<vector<int>>(3, treeToVec(sol.recoverFromPreorder("1-401--349---90--88")), expected);
    }
    summary();
    return 0;
}
