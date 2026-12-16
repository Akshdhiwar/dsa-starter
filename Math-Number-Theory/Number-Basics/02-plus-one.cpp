/*
 * Plus One
 * https://leetcode.com/problems/plus-one/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   The digits of a large integer are given most-significant first. Increment the integer by
 *   one and return the resulting array of digits.
 *
 * Example 1:
 *   Input:  digits = [1,2,3]
 *   Output: [1,2,4]
 *
 * Example 2:
 *   Input:  digits = [4,3,2,1]
 *   Output: [4,3,2,2]
 *
 * Example 3:
 *   Input:  digits = [9]
 *   Output: [1,0]
 *
 * Constraints:
 *   1 <= digits.length <= 100, 0 <= digits[i] <= 9, no leading zeros.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> digits = {1,2,3};
        vector<int> expected = {1,2,4};
        check<vector<int>>(1, sol.plusOne(digits), expected);
    }
    {  // Test 2
        vector<int> digits = {4,3,2,1};
        vector<int> expected = {4,3,2,2};
        check<vector<int>>(2, sol.plusOne(digits), expected);
    }
    {  // Test 3
        vector<int> digits = {9};
        vector<int> expected = {1,0};
        check<vector<int>>(3, sol.plusOne(digits), expected);
    }
    summary();
    return 0;
}
