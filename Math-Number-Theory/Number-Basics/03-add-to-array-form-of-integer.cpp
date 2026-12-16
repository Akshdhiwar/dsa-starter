/*
 * Add to Array-Form of Integer
 * https://leetcode.com/problems/add-to-array-form-of-integer/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   The array-form of an integer num is its digits left to right. Given num in array-form and
 *   an integer k, return the array-form of num + k.
 *
 * Example 1:
 *   Input:  num = [1,2,0,0], k = 34
 *   Output: [1,2,3,4]
 *
 * Example 2:
 *   Input:  num = [2,7,4], k = 181
 *   Output: [4,5,5]
 *
 * Example 3:
 *   Input:  num = [2,1,5], k = 806
 *   Output: [1,0,2,1]
 *
 * Constraints:
 *   1 <= num.length <= 10^4, 0 <= num[i] <= 9, 1 <= k <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> num = {1,2,0,0};
        int k = 34;
        vector<int> expected = {1,2,3,4};
        check<vector<int>>(1, sol.addToArrayForm(num, k), expected);
    }
    {  // Test 2
        vector<int> num = {2,7,4};
        int k = 181;
        vector<int> expected = {4,5,5};
        check<vector<int>>(2, sol.addToArrayForm(num, k), expected);
    }
    {  // Test 3
        vector<int> num = {2,1,5};
        int k = 806;
        vector<int> expected = {1,0,2,1};
        check<vector<int>>(3, sol.addToArrayForm(num, k), expected);
    }
    summary();
    return 0;
}
