/*
 * Maximum Alternating Subsequence Sum
 * https://leetcode.com/problems/maximum-alternating-subsequence-sum/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   The alternating sum of a subsequence is even-indexed elements minus odd-indexed elements.
 *   Return the maximum alternating sum of any subsequence of nums.
 *
 * Example 1:
 *   Input:  nums = [4,2,5,3]
 *   Output: 7
 *
 * Example 2:
 *   Input:  nums = [5,6,7,8]
 *   Output: 8
 *
 * Example 3:
 *   Input:  nums = [6,2,1,2,4,5]
 *   Output: 10
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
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
        vector<int> nums = {4,2,5,3};
        long long expected = 7;
        check<long long>(1, sol.maxAlternatingSum(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {5,6,7,8};
        long long expected = 8;
        check<long long>(2, sol.maxAlternatingSum(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {6,2,1,2,4,5};
        long long expected = 10;
        check<long long>(3, sol.maxAlternatingSum(nums), expected);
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
