/*
 * Maximum Performance of a Team
 * https://leetcode.com/problems/maximum-performance-of-a-team/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap Optimization (Selection by Score)
 *
 * Problem:
 *   Choose at most k engineers out of n. The performance of a team is (sum of their speeds) *
 *   (minimum efficiency among them). Return the maximum performance modulo 10^9 + 7.
 *
 * Example 1:
 *   Input:  n = 6, speed = [2,10,3,1,5,8], efficiency = [5,4,3,9,7,2], k = 2
 *   Output: 60
 *
 * Example 2:
 *   Input:  n = 6, speed = [2,10,3,1,5,8], efficiency = [5,4,3,9,7,2], k = 3
 *   Output: 68
 *
 * Example 3:
 *   Input:  n = 6, speed = [2,10,3,1,5,8], efficiency = [5,4,3,9,7,2], k = 4
 *   Output: 72
 *
 * Constraints:
 *   1 <= k <= n <= 10^5, speed.length == efficiency.length == n, 1 <= speed[i] <= 10^5, 1 <=
 *   efficiency[i] <= 10^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 6;
        vector<int> speed = {2,10,3,1,5,8};
        vector<int> efficiency = {5,4,3,9,7,2};
        int k = 2;
        int expected = 60;
        check<int>(1, sol.maxPerformance(n, speed, efficiency, k), expected);
    }
    {  // Test 2
        int n = 6;
        vector<int> speed = {2,10,3,1,5,8};
        vector<int> efficiency = {5,4,3,9,7,2};
        int k = 3;
        int expected = 68;
        check<int>(2, sol.maxPerformance(n, speed, efficiency, k), expected);
    }
    {  // Test 3
        int n = 6;
        vector<int> speed = {2,10,3,1,5,8};
        vector<int> efficiency = {5,4,3,9,7,2};
        int k = 4;
        int expected = 72;
        check<int>(3, sol.maxPerformance(n, speed, efficiency, k), expected);
    }
    summary();
    return 0;
}
