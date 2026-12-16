/*
 * Process Tasks Using Servers
 * https://leetcode.com/problems/process-tasks-using-servers/
 * Topic: Heaps / Priority Queues  >  Pattern: Scheduling & Simulation with Heaps
 *
 * Problem:
 *   servers[i] is the weight of server i; tasks[j] is the time task j takes and it is added at
 *   second j. A free server with the smallest weight (smallest index on ties) takes the task;
 *   if none is free, wait until one frees up. Return ans where ans[j] is the server index that
 *   processes task j.
 *
 * Example 1:
 *   Input:  servers = [3,3,2], tasks = [1,2,3,2,1,2]
 *   Output: [2,2,0,2,1,2]
 *
 * Example 2:
 *   Input:  servers = [5,1,4,3,2], tasks = [2,1,2,4,5,2,1]
 *   Output: [1,4,1,4,1,3,2]
 *
 * Constraints:
 *   1 <= servers.length, tasks.length <= 2*10^5, 1 <= servers[i], tasks[j] <= 2*10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> servers = {3,3,2};
        vector<int> tasks = {1,2,3,2,1,2};
        vector<int> expected = {2,2,0,2,1,2};
        check<vector<int>>(1, sol.assignTasks(servers, tasks), expected);
    }
    {  // Test 2
        vector<int> servers = {5,1,4,3,2};
        vector<int> tasks = {2,1,2,4,5,2,1};
        vector<int> expected = {1,4,1,4,1,3,2};
        check<vector<int>>(2, sol.assignTasks(servers, tasks), expected);
    }
    summary();
    return 0;
}
