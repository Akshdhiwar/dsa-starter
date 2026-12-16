/*
 * Maximize Score after N Operations
 * https://leetcode.com/problems/maximize-score-after-n-operations/
 * Topic: Dynamic Programming  >  Pattern: Bitmask DP
 *
 * Problem:
 *   Given nums of size 2*n, perform n operations. In the i-th operation (1-indexed) choose two
 *   elements x and y, receive i * gcd(x, y), and remove them. Return the maximum score after n
 *   operations.
 *
 * Example 1:
 *   Input:  nums = [1,2]
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [3,4,6,8]
 *   Output: 11
 *
 * Example 3:
 *   Input:  nums = [1,2,3,4,5,6]
 *   Output: 14
 *
 * Constraints:
 *   1 <= n <= 7, nums.length == 2 * n, 1 <= nums[i] <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxScore(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxScore(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxScore(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxScore(vector<int>& nums) {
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
        vector<int> nums = {1,2};
        int expected = 1;
        check<int>(1, sol.maxScore(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,4,6,8};
        int expected = 11;
        check<int>(2, sol.maxScore(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1,2,3,4,5,6};
        int expected = 14;
        check<int>(3, sol.maxScore(nums), expected);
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
