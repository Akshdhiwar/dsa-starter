/*
 * Minimum Number of Days to Make M Bouquets
 * https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   bloomDay[i] is the day the i-th flower blooms. A bouquet needs k adjacent bloomed flowers.
 *   Return the minimum number of days needed to make m bouquets, or -1 if impossible.
 *
 * Example 1:
 *   Input:  bloomDay = [1,10,3,10,2], m = 3, k = 1
 *   Output: 3
 *
 * Example 2:
 *   Input:  bloomDay = [1,10,3,10,2], m = 3, k = 2
 *   Output: -1
 *
 * Example 3:
 *   Input:  bloomDay = [7,7,7,7,12,7,7], m = 2, k = 3
 *   Output: 12
 *
 * Constraints:
 *   1 <= bloomDay.length <= 10^5, 1 <= m <= 10^6, 1 <= k <= n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> bloomDay = {1,10,3,10,2};
        int m = 3;
        int k = 1;
        int expected = 3;
        check<int>(1, sol.minDays(bloomDay, m, k), expected);
    }
    {  // Test 2
        vector<int> bloomDay = {1,10,3,10,2};
        int m = 3;
        int k = 2;
        int expected = -1;
        check<int>(2, sol.minDays(bloomDay, m, k), expected);
    }
    {  // Test 3
        vector<int> bloomDay = {7,7,7,7,12,7,7};
        int m = 2;
        int k = 3;
        int expected = 12;
        check<int>(3, sol.minDays(bloomDay, m, k), expected);
    }
    summary();
    return 0;
}
