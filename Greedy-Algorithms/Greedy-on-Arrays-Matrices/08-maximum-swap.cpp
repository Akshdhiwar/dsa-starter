/*
 * Maximum Swap
 * https://leetcode.com/problems/maximum-swap/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   You may swap two digits of num at most once. Return the maximum valued number you can get.
 *
 * Example 1:
 *   Input:  num = 2736
 *   Output: 7236
 *
 * Example 2:
 *   Input:  num = 9973
 *   Output: 9973
 *
 * Constraints:
 *   0 <= num <= 10^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumSwap(int num) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int num = 2736;
        int expected = 7236;
        check<int>(1, sol.maximumSwap(num), expected);
    }
    {  // Test 2
        int num = 9973;
        int expected = 9973;
        check<int>(2, sol.maximumSwap(num), expected);
    }
    summary();
    return 0;
}
