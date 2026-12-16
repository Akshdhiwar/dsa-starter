/*
 * Maximize Y-Sum by Picking a Triplet of Distinct X-Values
 * https://leetcode.com/problems/maximize-ysum-by-picking-a-triplet-of-distinct-xvalues/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   Choose three indices i, j, k such that x[i], x[j], x[k] are pairwise distinct and maximize
 *   y[i] + y[j] + y[k]. Return the maximum sum, or -1 if no such triplet exists.
 *
 * Example 1:
 *   Input:  x = [1,2,1,3,2], y = [5,3,4,6,2]
 *   Output: 14
 *
 * Example 2:
 *   Input:  x = [1,2,1,2], y = [4,5,6,7]
 *   Output: -1
 *
 * Constraints:
 *   n == x.length == y.length, 3 <= n <= 10^5, 1 <= x[i], y[i] <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSumDistinctTriplet(vector<int>& x, vector<int>& y) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> x = {1,2,1,3,2};
        vector<int> y = {5,3,4,6,2};
        int expected = 14;
        check<int>(1, sol.maxSumDistinctTriplet(x, y), expected);
    }
    {  // Test 2
        vector<int> x = {1,2,1,2};
        vector<int> y = {4,5,6,7};
        int expected = -1;
        check<int>(2, sol.maxSumDistinctTriplet(x, y), expected);
    }
    summary();
    return 0;
}
