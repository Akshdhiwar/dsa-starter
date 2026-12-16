/*
 * Parallel Courses III
 * https://leetcode.com/problems/parallel-courses-iii/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * Problem:
 *   Courses are 1..n. relations[j] = [prev, next] means prev must be finished before next
 *   starts. time[i] is the months course i+1 takes. You may take any number of courses in
 *   parallel once prerequisites are done. Return the minimum months to finish all courses.
 *
 * Example 1:
 *   Input:  n = 3, relations = [[1,3],[2,3]], time = [3,2,5]
 *   Output: 8
 *
 * Example 2:
 *   Input:  n = 5, relations = [[1,5],[2,5],[3,5],[3,4],[4,5]], time = [1,2,3,4,5]
 *   Output: 12
 *
 * Constraints:
 *   1 <= n <= 5*10^4, the graph is a DAG.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 3;
        vector<vector<int>> relations = {{1,3},{2,3}};
        vector<int> time = {3,2,5};
        int expected = 8;
        check<int>(1, sol.minimumTime(n, relations, time), expected);
    }
    {  // Test 2
        int n = 5;
        vector<vector<int>> relations = {{1,5},{2,5},{3,5},{3,4},{4,5}};
        vector<int> time = {1,2,3,4,5};
        int expected = 12;
        check<int>(2, sol.minimumTime(n, relations, time), expected);
    }
    summary();
    return 0;
}
