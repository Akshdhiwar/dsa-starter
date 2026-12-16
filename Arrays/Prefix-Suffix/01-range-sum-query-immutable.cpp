/*
 * Range Sum Query - Immutable
 * https://leetcode.com/problems/range-sum-query-immutable/
 * Topic: Arrays  >  Pattern: Prefix / Suffix
 *
 * Problem:
 *   Implement NumArray: NumArray(nums) initializes with the integer array, and sumRange(left,
 *   right) returns the sum of nums[left..right] inclusive. There will be many calls to
 *   sumRange.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= nums.length <= 10^4, 0 <= left <= right < nums.length
 */

#include <bits/stdc++.h>
using namespace std;

class NumArray {
public:
    NumArray(vector<int>& nums) {
        // TODO: write your logic here
    }

    int sumRange(int left, int right) {
        // TODO: write your logic here
        return 0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    vector<int> nums = {-2, 0, 3, -5, 2, -1};
    NumArray obj(nums);
    check<int>(1, obj.sumRange(0, 2), 1);
    check<int>(2, obj.sumRange(2, 5), -1);
    check<int>(3, obj.sumRange(0, 5), -3);
    summary();
    return 0;
}
