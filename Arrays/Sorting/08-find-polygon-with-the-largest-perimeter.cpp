/*
 * Find Polygon with the Largest Perimeter
 * https://leetcode.com/problems/find-polygon-with-the-largest-perimeter/
 * Topic: Arrays  >  Pattern: Sorting
 *
 * Problem:
 *   A polygon with k >= 3 sides exists if the longest side is smaller than the sum of the
 *   other sides. Return the largest possible perimeter of a polygon whose sides can be formed
 *   from nums, or -1 if impossible.
 *
 * Example 1:
 *   Input:  nums = [5,5,5]
 *   Output: 15
 *
 * Example 2:
 *   Input:  nums = [1,12,1,2,5,50,3]
 *   Output: 12
 *
 * Example 3:
 *   Input:  nums = [5,5,50]
 *   Output: -1
 *
 * Constraints:
 *   3 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long largestPerimeter(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {5,5,5};
        long long expected = 15;
        check<long long>(1, sol.largestPerimeter(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,12,1,2,5,50,3};
        long long expected = 12;
        check<long long>(2, sol.largestPerimeter(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {5,5,50};
        long long expected = -1;
        check<long long>(3, sol.largestPerimeter(nums), expected);
    }
    summary();
    return 0;
}
