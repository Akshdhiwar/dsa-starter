/*
 * IPO
 * https://leetcode.com/problems/ipo/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap Optimization (Selection by Score)
 *
 * Problem:
 *   You can finish at most k distinct projects before IPO. Project i has pure profit
 *   profits[i] and needs minimum capital capital[i] to start. Starting with capital w, and
 *   adding each finished project's profit to your capital, return the maximum final capital.
 *
 * Example 1:
 *   Input:  k = 2, w = 0, profits = [1,2,3], capital = [0,1,1]
 *   Output: 4
 *
 * Example 2:
 *   Input:  k = 3, w = 0, profits = [1,2,3], capital = [0,1,2]
 *   Output: 6
 *
 * Constraints:
 *   1 <= k <= 10^5, 0 <= w <= 10^9, n == profits.length == capital.length, 1 <= n <= 10^5, 0
 *   <= profits[i] <= 10^4, 0 <= capital[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int k = 2;
        int w = 0;
        vector<int> profits = {1,2,3};
        vector<int> capital = {0,1,1};
        int expected = 4;
        check<int>(1, sol.findMaximizedCapital(k, w, profits, capital), expected);
    }
    {  // Test 2
        int k = 3;
        int w = 0;
        vector<int> profits = {1,2,3};
        vector<int> capital = {0,1,2};
        int expected = 6;
        check<int>(2, sol.findMaximizedCapital(k, w, profits, capital), expected);
    }
    summary();
    return 0;
}
