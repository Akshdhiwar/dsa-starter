/*
 * Max Chunks To Make Sorted
 * https://leetcode.com/problems/max-chunks-to-make-sorted/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   arr is a permutation of 0..n-1. Split arr into chunks, sort each chunk individually, and
 *   concatenate; the result must be the sorted array. Return the largest number of chunks.
 *
 * Example 1:
 *   Input:  arr = [4,3,2,1,0]
 *   Output: 1
 *
 * Example 2:
 *   Input:  arr = [1,0,2,3,4]
 *   Output: 4
 *
 * Constraints:
 *   1 <= arr.length <= 10, arr is a permutation of [0, n-1]
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {4,3,2,1,0};
        int expected = 1;
        check<int>(1, sol.maxChunksToSorted(arr), expected);
    }
    {  // Test 2
        vector<int> arr = {1,0,2,3,4};
        int expected = 4;
        check<int>(2, sol.maxChunksToSorted(arr), expected);
    }
    summary();
    return 0;
}
