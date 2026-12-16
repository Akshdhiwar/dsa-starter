/*
 * Task Scheduler
 * https://leetcode.com/problems/task-scheduler/
 * Topic: Heaps / Priority Queues  >  Pattern: Scheduling & Simulation with Heaps
 *
 * Problem:
 *   tasks is an array of CPU tasks labelled A-Z; each takes one unit of time and the CPU may
 *   be idle. Between two identical tasks there must be a gap of at least n units. Return the
 *   minimum number of units of time to finish all tasks.
 *
 * Example 1:
 *   Input:  tasks = ['A','A','A','B','B','B'], n = 2
 *   Output: 8
 *
 * Example 2:
 *   Input:  tasks = ['A','A','A','B','B','B'], n = 0
 *   Output: 6
 *
 * Example 3:
 *   Input:  tasks = ['A','A','A','A','A','A','B','C','D','E','F','G'], n = 2
 *   Output: 16
 *
 * Constraints:
 *   1 <= tasks.length <= 10^4, tasks[i] is an uppercase English letter, 0 <= n <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<char> tasks = {'A','A','A','B','B','B'};
        int n = 2;
        int expected = 8;
        check<int>(1, sol.leastInterval(tasks, n), expected);
    }
    {  // Test 2
        vector<char> tasks = {'A','A','A','B','B','B'};
        int n = 0;
        int expected = 6;
        check<int>(2, sol.leastInterval(tasks, n), expected);
    }
    {  // Test 3
        vector<char> tasks = {'A','A','A','A','A','A','B','C','D','E','F','G'};
        int n = 2;
        int expected = 16;
        check<int>(3, sol.leastInterval(tasks, n), expected);
    }
    summary();
    return 0;
}
