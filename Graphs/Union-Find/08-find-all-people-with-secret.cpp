/*
 * Find All People With Secret
 * https://leetcode.com/problems/find-all-people-with-secret/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Problem:
 *   Person 0 knows a secret and shares it with firstPerson at time 0. meetings[i] = [x, y,
 *   time]: x and y meet at that time and share the secret instantly if either knows it (chains
 *   within the same time count). Return all people who know the secret after all meetings, in
 *   any order.
 *
 * Example 1:
 *   Input:  n = 6, meetings = [[1,2,5],[2,3,8],[1,5,10]], firstPerson = 1
 *   Output: [0,1,2,3,5]
 *
 * Example 2:
 *   Input:  n = 4, meetings = [[3,1,3],[1,2,2],[0,3,3]], firstPerson = 3
 *   Output: [0,1,3]
 *
 * Example 3:
 *   Input:  n = 5, meetings = [[3,4,2],[1,2,1],[2,3,1]], firstPerson = 1
 *   Output: [0,1,2,3,4]
 *
 * Constraints:
 *   2 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 6;
        vector<vector<int>> meetings = {{1,2,5},{2,3,8},{1,5,10}};
        int firstPerson = 1;
        vector<int> expected = {0,1,2,3,5};
        check<vector<int>>(1, sol.findAllPeople(n, meetings, firstPerson), expected, true);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> meetings = {{3,1,3},{1,2,2},{0,3,3}};
        int firstPerson = 3;
        vector<int> expected = {0,1,3};
        check<vector<int>>(2, sol.findAllPeople(n, meetings, firstPerson), expected, true);
    }
    {  // Test 3
        int n = 5;
        vector<vector<int>> meetings = {{3,4,2},{1,2,1},{2,3,1}};
        int firstPerson = 1;
        vector<int> expected = {0,1,2,3,4};
        check<vector<int>>(3, sol.findAllPeople(n, meetings, firstPerson), expected, true);
    }
    summary();
    return 0;
}
