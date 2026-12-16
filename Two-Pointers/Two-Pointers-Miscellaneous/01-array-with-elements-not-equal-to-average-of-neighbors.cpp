/*
 * Array With Elements Not Equal to Average of Neighbors
 * https://leetcode.com/problems/array-with-elements-not-equal-to-average-of-neighbors/
 * Topic: Two Pointers  >  Pattern: Two Pointers — Miscellaneous
 *
 * Problem:
 *   Rearrange the distinct integers of nums so that no element equals the average of its two
 *   neighbors (for every 1 <= i < n-1, nums[i] != (nums[i-1] + nums[i+1]) / 2). Return any
 *   valid rearrangement.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   3 <= nums.length <= 10^5, 0 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    // any valid answer is accepted: must be a permutation with no element equal to the average of its neighbors
    auto run = [&](int id, vector<int> nums) {
        vector<int> orig = nums;
        vector<int> res = sol.rearrangeArray(nums);
        bool ok = res.size() == orig.size();
        if (ok) {
            vector<int> a = res, b = orig; sort(a.begin(), a.end()); sort(b.begin(), b.end());
            ok = (a == b);
            for (size_t i = 1; ok && i + 1 < res.size(); ++i)
                if (2LL * res[i] == (long long)res[i-1] + res[i+1]) ok = false;
        }
        check<bool>(id, ok, true);
    };
    run(1, {1,2,3,4,5});
    run(2, {6,2,0,9,7});
    run(3, {1,2,3});
    summary();
    return 0;
}
