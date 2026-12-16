/*
 * Remove Element
 * https://leetcode.com/problems/remove-element/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   Remove all occurrences of val from nums in-place (order may change). Return k, the number
 *   of elements not equal to val; the first k elements of nums must hold those elements.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= nums.length <= 100, 0 <= nums[i] <= 50, 0 <= val <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        // TODO: write your logic here
        return 0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    // checks k and the first k elements (compared as a sorted multiset)
    auto run = [&](int id, vector<int> nums, int val, vector<int> exp) {
        int k = sol.removeElement(nums, val);
        k = max(0, min<int>(k, nums.size()));
        vector<int> got(nums.begin(), nums.begin() + k);
        sort(got.begin(), got.end()); sort(exp.begin(), exp.end());
        check<vector<int>>(id, got, exp);
    };
    run(1, {3,2,2,3}, 3, {2,2});
    run(2, {0,1,2,2,3,0,4,2}, 2, {0,1,3,0,4});
    run(3, {}, 0, {});
    summary();
    return 0;
}
