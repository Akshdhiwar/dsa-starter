/*
 * Minimum Number of Increments on Subarrays to Form a Target Array
 * https://leetcode.com/problems/minimum-number-of-increments-on-subarrays-to-form-a-target-array/
 * Topic: Greedy Algorithms  >  Pattern: Advanced Greedy
 *
 * Problem:
 *   Starting from an array of zeros, in one operation you may choose any subarray and
 *   increment each element by one. Return the minimum number of operations to form the array
 *   target.
 *
 * Example 1:
 *   Input:  target = [1,2,3,2,1]
 *   Output: 3
 *
 * Example 2:
 *   Input:  target = [3,1,1,2]
 *   Output: 4
 *
 * Example 3:
 *   Input:  target = [3,1,5,4,2]
 *   Output: 7
 *
 * Constraints:
 *   1 <= target.length <= 10^5, 1 <= target[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minNumberOperations(vector<int>& target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> target = {1,2,3,2,1};
        int expected = 3;
        check<int>(1, sol.minNumberOperations(target), expected);
    }
    {  // Test 2
        vector<int> target = {3,1,1,2};
        int expected = 4;
        check<int>(2, sol.minNumberOperations(target), expected);
    }
    {  // Test 3
        vector<int> target = {3,1,5,4,2};
        int expected = 7;
        check<int>(3, sol.minNumberOperations(target), expected);
    }
    summary();
    return 0;
}
