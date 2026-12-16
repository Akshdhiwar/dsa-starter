/*
 * Counting Bits
 * https://leetcode.com/problems/counting-bits/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   Given n, return an array ans of length n + 1 where ans[i] is the number of 1's in the
 *   binary representation of i.
 *
 * Example 1:
 *   Input:  n = 2
 *   Output: [0,1,1]
 *
 * Example 2:
 *   Input:  n = 5
 *   Output: [0,1,1,2,1,2]
 *
 * Example 3:
 *   Input:  n = 0
 *   Output: [0]
 *
 * Constraints:
 *   0 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> countBits(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 2;
        vector<int> expected = {0,1,1};
        check<vector<int>>(1, sol.countBits(n), expected);
    }
    {  // Test 2
        int n = 5;
        vector<int> expected = {0,1,1,2,1,2};
        check<vector<int>>(2, sol.countBits(n), expected);
    }
    {  // Test 3
        int n = 0;
        vector<int> expected = {0};
        check<vector<int>>(3, sol.countBits(n), expected);
    }
    summary();
    return 0;
}
