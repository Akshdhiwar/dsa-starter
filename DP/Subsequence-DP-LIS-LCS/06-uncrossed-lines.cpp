/*
 * Uncrossed Lines
 * https://leetcode.com/problems/uncrossed-lines/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Write nums1 and nums2 on two horizontal lines. Connect nums1[i] and nums2[j] with a
 *   straight line if they are equal, such that no connecting lines cross and no number is in
 *   more than one line. Return the maximum number of connecting lines.
 *
 * Example 1:
 *   Input:  nums1 = [1,4,2], nums2 = [1,2,4]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums1 = [2,5,1,2,5], nums2 = [10,5,2,1,5,2]
 *   Output: 3
 *
 * Example 3:
 *   Input:  nums1 = [1,3,7,1,7,5], nums2 = [1,9,2,5,1]
 *   Output: 2
 *
 * Constraints:
 *   1 <= nums1.length, nums2.length <= 500, 1 <= nums[i] <= 2000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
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
        vector<int> nums1 = {1,4,2};
        vector<int> nums2 = {1,2,4};
        int expected = 2;
        check<int>(1, sol.maxUncrossedLines(nums1, nums2), expected);
    }
    {  // Test 2
        vector<int> nums1 = {2,5,1,2,5};
        vector<int> nums2 = {10,5,2,1,5,2};
        int expected = 3;
        check<int>(2, sol.maxUncrossedLines(nums1, nums2), expected);
    }
    {  // Test 3
        vector<int> nums1 = {1,3,7,1,7,5};
        vector<int> nums2 = {1,9,2,5,1};
        int expected = 2;
        check<int>(3, sol.maxUncrossedLines(nums1, nums2), expected);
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
