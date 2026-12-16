/*
 * Average Waiting Time
 * https://leetcode.com/problems/average-waiting-time/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   customers[i] = [arrival_i, time_i], sorted by arrival. A single chef serves customers in
 *   order, starting each as soon as he is idle and the customer has arrived. Return the
 *   average waiting time (finish time minus arrival time).
 *
 * Example 1:
 *   Input:  customers = [[1,2],[2,5],[4,3]]
 *   Output: 5.0
 *
 * Example 2:
 *   Input:  customers = [[5,2],[5,4],[10,3],[20,1]]
 *   Output: 3.25
 *
 * Constraints:
 *   1 <= customers.length <= 10^5, arrival non-decreasing
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& customers) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> customers = {{1,2},{2,5},{4,3}};
        double expected = 5.0;
        check<double>(1, sol.averageWaitingTime(customers), expected);
    }
    {  // Test 2
        vector<vector<int>> customers = {{5,2},{5,4},{10,3},{20,1}};
        double expected = 3.25;
        check<double>(2, sol.averageWaitingTime(customers), expected);
    }
    summary();
    return 0;
}
