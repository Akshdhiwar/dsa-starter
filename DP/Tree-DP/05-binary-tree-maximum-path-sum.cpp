/*
 * Binary Tree Maximum Path Sum
 * https://leetcode.com/problems/binary-tree-maximum-path-sum/
 * Topic: Dynamic Programming  >  Pattern: Tree DP
 *
 * Problem:
 *   A path in a binary tree is a sequence of nodes where each adjacent pair is connected by an
 *   edge and each node appears at most once; it need not pass through the root. Return the
 *   maximum path sum of any non-empty path.
 *
 * Example 1:
 *   Input:  root = [1,2,3]
 *   Output: 6
 *
 * Example 2:
 *   Input:  root = [-10,9,20,null,null,15,7]
 *   Output: 42
 *
 * Example 3:
 *   Input:  root = [-3]
 *   Output: -3
 *
 * Constraints:
 *   1 <= number of nodes <= 3*10^4, -1000 <= Node.val <= 1000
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
    int maxPathSum(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxPathSum(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxPathSum(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxPathSum(TreeNode* root) {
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
        TreeNode* root = buildTree({1,2,3});
        int expected = 6;
        check<int>(1, sol.maxPathSum(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree({-10,9,20,N,N,15,7});
        int expected = 42;
        check<int>(2, sol.maxPathSum(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree({-3});
        int expected = -3;
        check<int>(3, sol.maxPathSum(root), expected);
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
