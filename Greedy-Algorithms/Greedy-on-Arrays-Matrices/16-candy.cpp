/*
 * Candy
 * https://leetcode.com/problems/candy/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   n children stand in a line with ratings[i]. Give each child at least one candy; a child
 *   with a higher rating than an adjacent child must get more candies than that neighbor.
 *   Return the minimum candies needed.
 *
 * Example 1:
 *   Input:  ratings = [1,0,2]
 *   Output: 5
 *
 * Example 2:
 *   Input:  ratings = [1,2,2]
 *   Output: 4
 *
 * Example 3:
 *   Input:  ratings = [1,3,2,2,1]
 *   Output: 7
 *
 * Constraints:
 *   1 <= n <= 2*10^4, 0 <= ratings[i] <= 2*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int candy(vector<int>& ratings) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> ratings = {1,0,2};
        int expected = 5;
        check<int>(1, sol.candy(ratings), expected);
    }
    {  // Test 2
        vector<int> ratings = {1,2,2};
        int expected = 4;
        check<int>(2, sol.candy(ratings), expected);
    }
    {  // Test 3
        vector<int> ratings = {1,3,2,2,1};
        int expected = 7;
        check<int>(3, sol.candy(ratings), expected);
    }
    summary();
    return 0;
}
