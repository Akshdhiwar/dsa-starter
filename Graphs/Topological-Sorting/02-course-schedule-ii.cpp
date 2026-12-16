/*
 * Course Schedule II
 * https://leetcode.com/problems/course-schedule-ii/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * Problem:
 *   Same setup as Course Schedule. Return an ordering of courses that satisfies all
 *   prerequisites, or an empty array if impossible. (Tests here use inputs with a unique valid
 *   order.)
 *
 * Example 1:
 *   Input:  numCourses = 2, prerequisites = [[1,0]]
 *   Output: [0,1]
 *
 * Example 2:
 *   Input:  numCourses = 1, prerequisites = []
 *   Output: [0]
 *
 * Example 3:
 *   Input:  numCourses = 3, prerequisites = [[1,0],[2,1]]
 *   Output: [0,1,2]
 *
 * Example 4:
 *   Input:  numCourses = 2, prerequisites = [[1,0],[0,1]]
 *   Output: []
 *
 * Constraints:
 *   1 <= numCourses <= 2000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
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
        vector<int> expected = {0,1};
        check<vector<int>>(1, sol.findOrder(numCourses, prerequisites), expected);
    }
    {  // Test 2
        int numCourses = 1;
        vector<vector<int>> prerequisites = {};
        vector<int> expected = {0};
        check<vector<int>>(2, sol.findOrder(numCourses, prerequisites), expected);
    }
    {  // Test 3
        int numCourses = 3;
        vector<vector<int>> prerequisites = {{1,0},{2,1}};
        vector<int> expected = {0,1,2};
        check<vector<int>>(3, sol.findOrder(numCourses, prerequisites), expected);
    }
    {  // Test 4
        int numCourses = 2;
        vector<vector<int>> prerequisites = {{1,0},{0,1}};
        vector<int> expected = {};
        check<vector<int>>(4, sol.findOrder(numCourses, prerequisites), expected);
    }
    summary();
    return 0;
}
