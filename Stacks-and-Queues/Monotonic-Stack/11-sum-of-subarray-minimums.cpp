/*
 * Sum of Subarray Minimums
 * https://leetcode.com/problems/sum-of-subarray-minimums/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Return the sum of min(b) over every contiguous subarray b of arr, modulo 10^9 + 7.
 *
 * Example 1:
 *   Input:  arr = [3,1,2,4]
 *   Output: 17
 *
 * Example 2:
 *   Input:  arr = [11,81,94,43,3]
 *   Output: 444
 *
 * Constraints:
 *   1 <= arr.length <= 3*10^4, 1 <= arr[i] <= 3*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {3,1,2,4};
        int expected = 17;
        check<int>(1, sol.sumSubarrayMins(arr), expected);
    }
    {  // Test 2
        vector<int> arr = {11,81,94,43,3};
        int expected = 444;
        check<int>(2, sol.sumSubarrayMins(arr), expected);
    }
    summary();
    return 0;
}
