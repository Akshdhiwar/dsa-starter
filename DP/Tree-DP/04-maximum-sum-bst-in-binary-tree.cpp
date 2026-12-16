/*
 * Maximum Sum Bst in Binary Tree
 * https://leetcode.com/problems/maximum-sum-bst-in-binary-tree/
 * Topic: Dynamic Programming  >  Pattern: Tree DP
 *
 * Problem:
 *   Given a binary tree root, return the maximum sum of all keys of any sub-tree which is also
 *   a Binary Search Tree (BST). (An empty BST has sum 0.)
 *
 * Example 1:
 *   Input:  root = [1,4,3,2,4,2,5,null,null,null,null,null,null,4,6]
 *   Output: 20
 *
 * Example 2:
 *   Input:  root = [4,3,null,1,2]
 *   Output: 2
 *
 * Example 3:
 *   Input:  root = [-4,-2,-5]
 *   Output: 0
 *
 * Constraints:
 *   1 <= number of nodes <= 4*10^4, -4*10^4 <= Node.val <= 4*10^4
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

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxSumBST(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxSumBST(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxSumBST(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxSumBST(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/tree.h"

template <class Solution>
void runTests() {
    Solution sol;
    {  // Test 1
        TreeNode* root = buildTree({1,4,3,2,4,2,5,N,N,N,N,N,N,4,6});
        int expected = 20;
        check<int>(1, sol.maxSumBST(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree({4,3,N,1,2});
        int expected = 2;
        check<int>(2, sol.maxSumBST(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree({-4,-2,-5});
        int expected = 0;
        check<int>(3, sol.maxSumBST(root), expected);
    }
}

int main() {
    cout << "--- Recursion ---\n";
    runTests<RecursionSolution>();
    cout << "--- Memoization ---\n";
    runTests<MemoizationSolution>();
    cout << "--- Tabulation ---\n";
    runTests<TabulationSolution>();
    cout << "--- SpaceOptimized ---\n";
    runTests<SpaceOptimizedSolution>();
    summary();
    return 0;
}
