/*
 * Time Needed to Inform All Employees
 * https://leetcode.com/problems/time-needed-to-inform-all-employees/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Trees as Graphs (Parent Links, Distances)
 *
 * Problem:
 *   A company has n employees with IDs 0..n-1; headID is the head of the company. manager[i]
 *   is the direct manager of employee i (manager[headID] = -1). Employee i needs informTime[i]
 *   minutes to inform all of their direct subordinates. Return the number of minutes needed to
 *   inform all employees.
 *
 * Example 1:
 *   Input:  n = 1, headID = 0, manager = [-1], informTime = [0]
 *   Output: 0
 *
 * Example 2:
 *   Input:  n = 6, headID = 2, manager = [2,2,-1,2,2,2], informTime = [0,0,1,0,0,0]
 *   Output: 1
 *
 * Example 3:
 *   Input:  n = 7, headID = 6, manager = [1,2,3,4,5,6,-1], informTime = [0,6,5,4,3,2,1]
 *   Output: 21
 *
 * Constraints:
 *   1 <= n <= 10^5, 0 <= headID < n, 0 <= informTime[i] <= 1000; the structure is a tree
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 1;
        int headID = 0;
        vector<int> manager = {-1};
        vector<int> informTime = {0};
        int expected = 0;
        check<int>(1, sol.numOfMinutes(n, headID, manager, informTime), expected);
    }
    {  // Test 2
        int n = 6;
        int headID = 2;
        vector<int> manager = {2,2,-1,2,2,2};
        vector<int> informTime = {0,0,1,0,0,0};
        int expected = 1;
        check<int>(2, sol.numOfMinutes(n, headID, manager, informTime), expected);
    }
    {  // Test 3
        int n = 7;
        int headID = 6;
        vector<int> manager = {1,2,3,4,5,6,-1};
        vector<int> informTime = {0,6,5,4,3,2,1};
        int expected = 21;
        check<int>(3, sol.numOfMinutes(n, headID, manager, informTime), expected);
    }
    summary();
    return 0;
}
