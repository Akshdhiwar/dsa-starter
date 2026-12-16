/*
 * House Robber III
 * https://leetcode.com/problems/house-robber-iii/
 * Topic: Dynamic Programming  >  Pattern: Tree DP
 *
 * Problem:
 *   The houses form a binary tree. If two directly-linked houses are robbed on the same night
 *   the police are alerted. Return the maximum amount that can be robbed without alerting the
 *   police.
 *
 * Example 1:
 *   Input:  root = [3,2,3,null,3,null,1]
 *   Output: 7
 *
 * Example 2:
 *   Input:  root = [3,4,5,1,3,null,1]
 *   Output: 9
 *
 * Constraints:
 *   1 <= number of nodes <= 10^4, 0 <= Node.val <= 10^4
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
    int rob(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int rob(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int rob(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int rob(TreeNode* root) {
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
        TreeNode* root = buildTree({3,2,3,N,3,N,1});
        int expected = 7;
        check<int>(1, sol.rob(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree({3,4,5,1,3,N,1});
        int expected = 9;
        check<int>(2, sol.rob(root), expected);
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
