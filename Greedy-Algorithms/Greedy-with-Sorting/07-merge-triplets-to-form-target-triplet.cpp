/*
 * Merge Triplets to Form Target Triplet
 * https://leetcode.com/problems/merge-triplets-to-form-target-triplet/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * Problem:
 *   An operation picks two triplets i, j and sets triplets[j] = [max(a_i,a_j), max(b_i,b_j),
 *   max(c_i,c_j)]. Return true if you can make target a triplet of triplets using any number
 *   of operations.
 *
 * Example 1:
 *   Input:  triplets = [[2,5,3],[1,8,4],[1,7,5]], target = [2,7,5]
 *   Output: true
 *
 * Example 2:
 *   Input:  triplets = [[3,4,5],[4,5,6]], target = [3,2,5]
 *   Output: false
 *
 * Example 3:
 *   Input:  triplets = [[2,5,3],[2,3,4],[1,2,5],[5,2,3]], target = [5,5,5]
 *   Output: true
 *
 * Constraints:
 *   1 <= triplets.length <= 10^5, 1 <= a_i, b_i, c_i, x, y, z <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> triplets = {{2,5,3},{1,8,4},{1,7,5}};
        vector<int> target = {2,7,5};
        bool expected = true;
        check<bool>(1, sol.mergeTriplets(triplets, target), expected);
    }
    {  // Test 2
        vector<vector<int>> triplets = {{3,4,5},{4,5,6}};
        vector<int> target = {3,2,5};
        bool expected = false;
        check<bool>(2, sol.mergeTriplets(triplets, target), expected);
    }
    {  // Test 3
        vector<vector<int>> triplets = {{2,5,3},{2,3,4},{1,2,5},{5,2,3}};
        vector<int> target = {5,5,5};
        bool expected = true;
        check<bool>(3, sol.mergeTriplets(triplets, target), expected);
    }
    summary();
    return 0;
}
