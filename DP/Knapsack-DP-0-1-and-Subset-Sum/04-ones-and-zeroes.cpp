/*
 * Ones and Zeroes
 * https://leetcode.com/problems/ones-and-zeroes/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Problem:
 *   Given binary strings strs and integers m and n, return the size of the largest subset of
 *   strs such that it has at most m zeros and n ones in total.
 *
 * Example 1:
 *   Input:  strs = ["10","0001","111001","1","0"], m = 5, n = 3
 *   Output: 4
 *
 * Example 2:
 *   Input:  strs = ["10","0","1"], m = 1, n = 1
 *   Output: 2
 *
 * Constraints:
 *   1 <= strs.length <= 600, 1 <= strs[i].length <= 100, 1 <= m, n <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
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
        vector<string> strs = {"10","0001","111001","1","0"};
        int m = 5;
        int n = 3;
        int expected = 4;
        check<int>(1, sol.findMaxForm(strs, m, n), expected);
    }
    {  // Test 2
        vector<string> strs = {"10","0","1"};
        int m = 1;
        int n = 1;
        int expected = 2;
        check<int>(2, sol.findMaxForm(strs, m, n), expected);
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
