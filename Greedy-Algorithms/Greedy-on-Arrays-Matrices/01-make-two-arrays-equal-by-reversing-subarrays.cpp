/*
 * Make Two Arrays Equal by Reversing Subarrays
 * https://leetcode.com/problems/make-two-arrays-equal-by-reversing-subarrays/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   In one step you may reverse any non-empty subarray of arr. Return true if you can make arr
 *   equal to target in any number of steps.
 *
 * Example 1:
 *   Input:  target = [1,2,3,4], arr = [2,4,1,3]
 *   Output: true
 *
 * Example 2:
 *   Input:  target = [7], arr = [7]
 *   Output: true
 *
 * Example 3:
 *   Input:  target = [3,7,9], arr = [3,7,11]
 *   Output: false
 *
 * Constraints:
 *   target.length == arr.length, 1 <= target.length <= 1000, 1 <= target[i], arr[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canBeEqual(vector<int>& target, vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> target = {1,2,3,4};
        vector<int> arr = {2,4,1,3};
        bool expected = true;
        check<bool>(1, sol.canBeEqual(target, arr), expected);
    }
    {  // Test 2
        vector<int> target = {7};
        vector<int> arr = {7};
        bool expected = true;
        check<bool>(2, sol.canBeEqual(target, arr), expected);
    }
    {  // Test 3
        vector<int> target = {3,7,9};
        vector<int> arr = {3,7,11};
        bool expected = false;
        check<bool>(3, sol.canBeEqual(target, arr), expected);
    }
    summary();
    return 0;
}
