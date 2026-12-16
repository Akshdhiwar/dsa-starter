/*
 * Grumpy Bookstore Owner
 * https://leetcode.com/problems/grumpy-bookstore-owner/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   customers[i] customers enter at minute i. If grumpy[i] == 1 the owner is grumpy and those
 *   customers are unsatisfied. The owner can use a secret technique once for `minutes`
 *   consecutive minutes to not be grumpy. Return the maximum number of satisfied customers.
 *
 * Example 1:
 *   Input:  customers = [1,0,1,2,1,1,7,5], grumpy = [0,1,0,1,0,1,0,1], minutes = 3
 *   Output: 16
 *
 * Example 2:
 *   Input:  customers = [1], grumpy = [0], minutes = 1
 *   Output: 1
 *
 * Constraints:
 *   1 <= minutes <= n <= 2*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> customers = {1,0,1,2,1,1,7,5};
        vector<int> grumpy = {0,1,0,1,0,1,0,1};
        int minutes = 3;
        int expected = 16;
        check<int>(1, sol.maxSatisfied(customers, grumpy, minutes), expected);
    }
    {  // Test 2
        vector<int> customers = {1};
        vector<int> grumpy = {0};
        int minutes = 1;
        int expected = 1;
        check<int>(2, sol.maxSatisfied(customers, grumpy, minutes), expected);
    }
    summary();
    return 0;
}
