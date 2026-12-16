/*
 * Number of Students Unable to Eat Lunch
 * https://leetcode.com/problems/number-of-students-unable-to-eat-lunch/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Students (0 = circular, 1 = square preference) are in a queue; sandwiches form a stack
 *   (index 0 is the top). The front student takes the top sandwich if it matches, otherwise
 *   goes to the back. Return the number of students unable to eat.
 *
 * Example 1:
 *   Input:  students = [1,1,0,0], sandwiches = [0,1,0,1]
 *   Output: 0
 *
 * Example 2:
 *   Input:  students = [1,1,1,0,0,1], sandwiches = [1,0,0,0,1,1]
 *   Output: 3
 *
 * Constraints:
 *   1 <= students.length <= 100, students.length == sandwiches.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> students = {1,1,0,0};
        vector<int> sandwiches = {0,1,0,1};
        int expected = 0;
        check<int>(1, sol.countStudents(students, sandwiches), expected);
    }
    {  // Test 2
        vector<int> students = {1,1,1,0,0,1};
        vector<int> sandwiches = {1,0,0,0,1,1};
        int expected = 3;
        check<int>(2, sol.countStudents(students, sandwiches), expected);
    }
    summary();
    return 0;
}
