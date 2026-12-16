/*
 * Two Sum II Input Array Is Sorted
 * https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   Given a 1-indexed array numbers sorted in non-decreasing order, find two numbers that add
 *   up to target. Return their indices [index1, index2] with 1 <= index1 < index2. Exactly one
 *   solution exists; use only constant extra space.
 *
 * Example 1:
 *   Input:  numbers = [2,7,11,15], target = 9
 *   Output: [1,2]
 *
 * Example 2:
 *   Input:  numbers = [2,3,4], target = 6
 *   Output: [1,3]
 *
 * Example 3:
 *   Input:  numbers = [-1,0], target = -1
 *   Output: [1,2]
 *
 * Constraints:
 *   2 <= numbers.length <= 3*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> numbers = {2,7,11,15};
        int target = 9;
        vector<int> expected = {1,2};
        check<vector<int>>(1, sol.twoSum(numbers, target), expected);
    }
    {  // Test 2
        vector<int> numbers = {2,3,4};
        int target = 6;
        vector<int> expected = {1,3};
        check<vector<int>>(2, sol.twoSum(numbers, target), expected);
    }
    {  // Test 3
        vector<int> numbers = {-1,0};
        int target = -1;
        vector<int> expected = {1,2};
        check<vector<int>>(3, sol.twoSum(numbers, target), expected);
    }
    summary();
    return 0;
}
