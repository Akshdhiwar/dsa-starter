/*
 * Sort Array by Parity
 * https://leetcode.com/problems/sort-array-by-parity/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   Move all the even integers at the beginning of the array followed by all the odd integers.
 *   Return any array that satisfies this condition.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= nums.length <= 5000, 0 <= nums[i] <= 5000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    // any valid answer is accepted: must be a permutation of the input with all evens first
    auto run = [&](int id, vector<int> nums) {
        vector<int> orig = nums;
        vector<int> res = sol.sortArrayByParity(nums);
        bool ok = res.size() == orig.size();
        if (ok) {
            vector<int> a = res, b = orig; sort(a.begin(), a.end()); sort(b.begin(), b.end());
            ok = (a == b);
            bool seenOdd = false;
            for (int x : res) { if (x % 2) seenOdd = true; else if (seenOdd) ok = false; }
        }
        check<bool>(id, ok, true);
    };
    run(1, {3,1,2,4});
    run(2, {0});
    run(3, {1,3,5,2,4,6,7});
    summary();
    return 0;
}
