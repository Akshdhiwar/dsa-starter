/*
 * Count Triplets That Can Form Two Arrays of Equal XOR
 * https://leetcode.com/problems/count-triplets-that-can-form-two-arrays-of-equal-xor/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * Problem:
 *   Count triplets (i, j, k) with 0 <= i < j <= k < n such that XOR(arr[i..j-1]) ==
 *   XOR(arr[j..k]).
 *
 * Example 1:
 *   Input:  arr = [2,3,1,6,7]
 *   Output: 4
 *
 * Example 2:
 *   Input:  arr = [1,1,1,1,1]
 *   Output: 10
 *
 * Constraints:
 *   1 <= arr.length <= 300, 1 <= arr[i] <= 10^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countTriplets(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {2,3,1,6,7};
        int expected = 4;
        check<int>(1, sol.countTriplets(arr), expected);
    }
    {  // Test 2
        vector<int> arr = {1,1,1,1,1};
        int expected = 10;
        check<int>(2, sol.countTriplets(arr), expected);
    }
    summary();
    return 0;
}
