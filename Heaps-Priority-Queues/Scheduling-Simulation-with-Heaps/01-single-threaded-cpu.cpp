/*
 * Single Threaded CPU
 * https://leetcode.com/problems/single-threaded-cpu/
 * Topic: Heaps / Priority Queues  >  Pattern: Scheduling & Simulation with Heaps
 *
 * Problem:
 *   tasks[i] = [enqueueTime_i, processingTime_i]. A single-threaded CPU is idle until a task
 *   is available; when idle it picks the available task with the shortest processing time
 *   (smallest index on ties) and runs it to completion without interruption. Return the order
 *   in which the CPU processes the tasks.
 *
 * Example 1:
 *   Input:  tasks = [[1,2],[2,4],[3,2],[4,1]]
 *   Output: [0,2,3,1]
 *
 * Example 2:
 *   Input:  tasks = [[7,10],[7,12],[7,5],[7,4],[7,2]]
 *   Output: [4,3,2,0,1]
 *
 * Constraints:
 *   1 <= tasks.length <= 10^5, 1 <= enqueueTime_i, processingTime_i <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> tasks = {{1,2},{2,4},{3,2},{4,1}};
        vector<int> expected = {0,2,3,1};
        check<vector<int>>(1, sol.getOrder(tasks), expected);
    }
    {  // Test 2
        vector<vector<int>> tasks = {{7,10},{7,12},{7,5},{7,4},{7,2}};
        vector<int> expected = {4,3,2,0,1};
        check<vector<int>>(2, sol.getOrder(tasks), expected);
    }
    summary();
    return 0;
}
