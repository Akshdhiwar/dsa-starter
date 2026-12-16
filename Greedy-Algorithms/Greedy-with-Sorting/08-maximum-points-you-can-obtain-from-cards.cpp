/*
 * Maximum Points You Can Obtain From Cards
 * https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * Problem:
 *   Cards are in a row with points cardPoints[i]. In each step you take one card from the
 *   beginning or the end, exactly k steps in total. Return the maximum score you can obtain.
 *
 * Example 1:
 *   Input:  cardPoints = [1,2,3,4,5,6,1], k = 3
 *   Output: 12
 *
 * Example 2:
 *   Input:  cardPoints = [2,2,2], k = 2
 *   Output: 4
 *
 * Example 3:
 *   Input:  cardPoints = [9,7,7,9,7,7,9], k = 7
 *   Output: 55
 *
 * Constraints:
 *   1 <= cardPoints.length <= 10^5, 1 <= cardPoints[i] <= 10^4, 1 <= k <= cardPoints.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> cardPoints = {1,2,3,4,5,6,1};
        int k = 3;
        int expected = 12;
        check<int>(1, sol.maxScore(cardPoints, k), expected);
    }
    {  // Test 2
        vector<int> cardPoints = {2,2,2};
        int k = 2;
        int expected = 4;
        check<int>(2, sol.maxScore(cardPoints, k), expected);
    }
    {  // Test 3
        vector<int> cardPoints = {9,7,7,9,7,7,9};
        int k = 7;
        int expected = 55;
        check<int>(3, sol.maxScore(cardPoints, k), expected);
    }
    summary();
    return 0;
}
