/*
 * Remove Duplicates From Sorted Array II
 * https://leetcode.com/problems/remove-duplicates-from-sorted-array-ii/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   Given a sorted array nums, remove duplicates in-place such that each unique element
 *   appears at most twice. Return k, the new length; the first k elements of nums must hold
 *   the result.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= nums.length <= 3*10^4, -10^4 <= nums[i] <= 10^4, sorted non-decreasing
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
    run(1, {1,1,1,2,2,3}, {1,1,2,2,3});
    run(2, {0,0,1,1,1,1,2,3,3}, {0,0,1,1,2,3,3});
    run(3, {7,7,7,7}, {7,7});
    summary();
    return 0;
}
