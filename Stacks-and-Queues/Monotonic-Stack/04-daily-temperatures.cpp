/*
 * Daily Temperatures
 * https://leetcode.com/problems/daily-temperatures/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Return an array answer where answer[i] is the number of days after day i until a warmer
 *   temperature; 0 if there is none.
 *
 * Example 1:
 *   Input:  temperatures = [73,74,75,71,69,72,76,73]
 *   Output: [1,1,4,2,1,1,0,0]
 *
 * Example 2:
 *   Input:  temperatures = [30,40,50,60]
 *   Output: [1,1,1,0]
 *
 * Example 3:
 *   Input:  temperatures = [30,60,90]
 *   Output: [1,1,0]
 *
 * Constraints:
 *   1 <= temperatures.length <= 10^5, 30 <= temperatures[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> temperatures = {73,74,75,71,69,72,76,73};
        vector<int> expected = {1,1,4,2,1,1,0,0};
        check<vector<int>>(1, sol.dailyTemperatures(temperatures), expected);
    }
    {  // Test 2
        vector<int> temperatures = {30,40,50,60};
        vector<int> expected = {1,1,1,0};
        check<vector<int>>(2, sol.dailyTemperatures(temperatures), expected);
    }
    {  // Test 3
        vector<int> temperatures = {30,60,90};
        vector<int> expected = {1,1,0};
        check<vector<int>>(3, sol.dailyTemperatures(temperatures), expected);
    }
    summary();
    return 0;
}
