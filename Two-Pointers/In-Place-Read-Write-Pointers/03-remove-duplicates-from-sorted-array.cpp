/*
 * Remove Duplicates From Sorted Array
 * https://leetcode.com/problems/remove-duplicates-from-sorted-array/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   Given a sorted array nums, remove the duplicates in-place so each unique element appears
 *   once (keep relative order). Return k, the number of unique elements; the first k elements
 *   of nums must hold them.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= nums.length <= 3*10^4, -100 <= nums[i] <= 100, sorted non-decreasing
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // TODO: write your logic here
        return 0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    auto run = [&](int id, vector<int> nums, vector<int> exp) {
        int k = sol.removeDuplicates(nums);
        k = max(0, min<int>(k, nums.size()));
        vector<int> got(nums.begin(), nums.begin() + k);
        check<vector<int>>(id, got, exp);
    };
    run(1, {1,1,2}, {1,2});
    run(2, {0,0,1,1,1,2,2,3,3,4}, {0,1,2,3,4});
    run(3, {5}, {5});
    summary();
    return 0;
}
