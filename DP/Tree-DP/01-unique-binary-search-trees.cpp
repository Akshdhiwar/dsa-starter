/*
 * Unique Binary Search Trees
 * https://leetcode.com/problems/unique-binary-search-trees/
 * Topic: Dynamic Programming  >  Pattern: Tree DP
 *
 * Problem:
 *   Given an integer n, return the number of structurally unique BSTs which have exactly n
 *   nodes of unique values from 1 to n.
 *
 * Example 1:
 *   Input:  n = 3
 *   Output: 5
 *
 * Example 2:
 *   Input:  n = 1
 *   Output: 1
 *
 * Example 3:
 *   Input:  n = 4
 *   Output: 14
 *
 * Constraints:
 *   1 <= n <= 19
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numTrees(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numTrees(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numTrees(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numTrees(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

template <class Solution>
void runTests() {
    Solution sol;
    {  // Test 1
        int n = 3;
        int expected = 5;
        check<int>(1, sol.numTrees(n), expected);
    }
    {  // Test 2
        int n = 1;
        int expected = 1;
        check<int>(2, sol.numTrees(n), expected);
    }
    {  // Test 3
        int n = 4;
        int expected = 14;
        check<int>(3, sol.numTrees(n), expected);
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
