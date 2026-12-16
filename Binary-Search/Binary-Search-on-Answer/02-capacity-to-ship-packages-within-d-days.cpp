/*
 * Capacity to Ship Packages Within D Days
 * https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   Packages must be shipped in the given order within days days. Each day, load packages in
 *   order without exceeding the ship's weight capacity. Return the least weight capacity that
 *   ships all packages within days days.
 *
 * Example 1:
 *   Input:  weights = [1,2,3,4,5,6,7,8,9,10], days = 5
 *   Output: 15
 *
 * Example 2:
 *   Input:  weights = [3,2,2,4,1,4], days = 3
 *   Output: 6
 *
 * Example 3:
 *   Input:  weights = [1,2,3,1,1], days = 4
 *   Output: 3
 *
 * Constraints:
 *   1 <= days <= weights.length <= 5 * 10^4, 1 <= weights[i] <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> weights = {1,2,3,4,5,6,7,8,9,10};
        int days = 5;
        int expected = 15;
        check<int>(1, sol.shipWithinDays(weights, days), expected);
    }
    {  // Test 2
        vector<int> weights = {3,2,2,4,1,4};
        int days = 3;
        int expected = 6;
        check<int>(2, sol.shipWithinDays(weights, days), expected);
    }
    {  // Test 3
        vector<int> weights = {1,2,3,1,1};
        int days = 4;
        int expected = 3;
        check<int>(3, sol.shipWithinDays(weights, days), expected);
    }
    summary();
    return 0;
}
