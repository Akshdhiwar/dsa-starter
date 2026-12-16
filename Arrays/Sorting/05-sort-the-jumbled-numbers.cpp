/*
 * Sort the Jumbled Numbers
 * https://leetcode.com/problems/sort-the-jumbled-numbers/
 * Topic: Arrays  >  Pattern: Sorting
 *
 * Problem:
 *   mapping[i] is the digit that digit i maps to. The mapped value of a number is obtained by
 *   replacing each digit with its mapping. Sort nums in non-decreasing order of mapped values,
 *   keeping the original relative order for equal mapped values.
 *
 * Example 1:
 *   Input:  mapping = [8,9,4,0,2,1,3,5,7,6], nums = [991,338,38]
 *   Output: [338,38,991]
 *
 * Example 2:
 *   Input:  mapping = [0,1,2,3,4,5,6,7,8,9], nums = [789,456,123]
 *   Output: [123,456,789]
 *
 * Constraints:
 *   mapping.length == 10, 1 <= nums.length <= 3*10^4, 0 <= nums[i] < 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortJumbled(vector<int>& mapping, vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> mapping = {8,9,4,0,2,1,3,5,7,6};
        vector<int> nums = {991,338,38};
        vector<int> expected = {338,38,991};
        check<vector<int>>(1, sol.sortJumbled(mapping, nums), expected);
    }
    {  // Test 2
        vector<int> mapping = {0,1,2,3,4,5,6,7,8,9};
        vector<int> nums = {789,456,123};
        vector<int> expected = {123,456,789};
        check<vector<int>>(2, sol.sortJumbled(mapping, nums), expected);
    }
    summary();
    return 0;
}
