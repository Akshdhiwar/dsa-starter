/*
 * Maximum Candies Allocated to K Children
 * https://leetcode.com/problems/maximum-candies-allocated-to-k-children/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   candies[i] is a pile of candies. You may split piles into sub-piles but not merge.
 *   Allocate piles to k children so each gets the same number of candies from a single pile
 *   (some piles may go unused). Return the maximum candies each child can get.
 *
 * Example 1:
 *   Input:  candies = [5,8,6], k = 3
 *   Output: 5
 *
 * Example 2:
 *   Input:  candies = [2,5], k = 11
 *   Output: 0
 *
 * Constraints:
 *   1 <= candies.length <= 10^5, 1 <= candies[i] <= 10^7, 1 <= k <= 10^12
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> candies = {5,8,6};
        long long k = 3;
        int expected = 5;
        check<int>(1, sol.maximumCandies(candies, k), expected);
    }
    {  // Test 2
        vector<int> candies = {2,5};
        long long k = 11;
        int expected = 0;
        check<int>(2, sol.maximumCandies(candies, k), expected);
    }
    summary();
    return 0;
}
