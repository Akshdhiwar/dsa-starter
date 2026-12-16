/*
 * Course Schedule
 * https://leetcode.com/problems/course-schedule/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * Problem:
 *   There are numCourses courses labeled 0..numCourses-1. prerequisites[i] = [a, b] means you
 *   must take course b before course a. Return true if you can finish all courses.
 *
 * Example 1:
 *   Input:  numCourses = 2, prerequisites = [[1,0]]
 *   Output: true
 *
 * Example 2:
 *   Input:  numCourses = 2, prerequisites = [[1,0],[0,1]]
 *   Output: false
 *
 * Example 3:
 *   Input:  numCourses = 1, prerequisites = []
 *   Output: true
 *
 * Constraints:
 *   1 <= numCourses <= 2000, 0 <= prerequisites.length <= 5000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int numCourses = 2;
        vector<vector<int>> prerequisites = {{1,0}};
        bool expected = true;
        check<bool>(1, sol.canFinish(numCourses, prerequisites), expected);
    }
    {  // Test 2
        int numCourses = 2;
        vector<vector<int>> prerequisites = {{1,0},{0,1}};
        bool expected = false;
        check<bool>(2, sol.canFinish(numCourses, prerequisites), expected);
    }
    {  // Test 3
        int numCourses = 1;
        vector<vector<int>> prerequisites = {};
        bool expected = true;
        check<bool>(3, sol.canFinish(numCourses, prerequisites), expected);
    }
    summary();
    return 0;
}
