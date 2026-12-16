/*
 * All Possible Full Binary Trees
 * https://leetcode.com/problems/all-possible-full-binary-trees/
 * Topic: Dynamic Programming  >  Pattern: Tree DP
 *
 * Problem:
 *   Given an integer n, return a list of all possible full binary trees with n nodes. Each
 *   node has Node.val == 0. A full binary tree has every node with exactly 0 or 2 children.
 *   The answer may be returned in any order.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= n <= 20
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
    vector<TreeNode*> allPossibleFBT(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    vector<TreeNode*> allPossibleFBT(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    vector<TreeNode*> allPossibleFBT(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    vector<TreeNode*> allPossibleFBT(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

template <class Solution>
void runTests() {
    Solution sol;
    // Helper: serialize a tree in preorder (e.g. "(0(0)(0))") to compare trees regardless of result order.
    function<string(TreeNode*)> ser = [&](TreeNode* t) -> string {
        if (!t) return "";
        return "(" + to_string(t->val) + ser(t->left) + ser(t->right) + ")";
    };
    auto run = [&](int n) {
        vector<TreeNode*> r = sol.allPossibleFBT(n);
        vector<string> s;
        for (auto t : r) s.push_back(ser(t));
        sort(s.begin(), s.end());
        return s;
    };
    check<vector<string>>(1, run(1), vector<string>{"(0)"});
    check<vector<string>>(2, run(3), vector<string>{"(0(0)(0))"});
    check<vector<string>>(3, run(5), vector<string>{"(0(0)(0(0)(0)))", "(0(0(0)(0))(0))"});
    check<int>(4, (int)run(7).size(), 5);
    check<int>(5, (int)run(4).size(), 0);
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
