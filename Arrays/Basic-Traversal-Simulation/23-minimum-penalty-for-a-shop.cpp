/*
 * Minimum Penalty for a Shop
 * https://leetcode.com/problems/minimum-penalty-for-a-shop/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   customers[i] is 'Y' if a customer arrives at hour i, else 'N'. Closing at hour j costs 1
 *   per 'N' hour while open (before j) and 1 per 'Y' hour after closing (j onward). Return the
 *   earliest hour with minimum penalty.
 *
 * Example 1:
 *   Input:  customers = "YYNY"
 *   Output: 2
 *
 * Example 2:
 *   Input:  customers = "NNNNN"
 *   Output: 0
 *
 * Example 3:
 *   Input:  customers = "YYYY"
 *   Output: 4
 *
 * Constraints:
 *   1 <= customers.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int bestClosingTime(string customers) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string customers = "YYNY";
        int expected = 2;
        check<int>(1, sol.bestClosingTime(customers), expected);
    }
    {  // Test 2
        string customers = "NNNNN";
        int expected = 0;
        check<int>(2, sol.bestClosingTime(customers), expected);
    }
    {  // Test 3
        string customers = "YYYY";
        int expected = 4;
        check<int>(3, sol.bestClosingTime(customers), expected);
    }
    summary();
    return 0;
}
