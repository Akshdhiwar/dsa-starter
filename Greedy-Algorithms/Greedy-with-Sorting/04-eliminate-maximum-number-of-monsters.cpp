/*
 * Eliminate Maximum Number of Monsters
 * https://leetcode.com/problems/eliminate-maximum-number-of-monsters/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * Problem:
 *   dist[i] is the initial distance of monster i from the city and speed[i] its speed per
 *   minute. You have a weapon that takes one minute to charge and kills one monster per shot
 *   (fully charged at start). You lose when a monster reaches the city. Return the maximum
 *   number of monsters you can eliminate before losing, or n if you eliminate all.
 *
 * Example 1:
 *   Input:  dist = [1,3,4], speed = [1,1,1]
 *   Output: 3
 *
 * Example 2:
 *   Input:  dist = [1,1,2,3], speed = [1,1,1,1]
 *   Output: 1
 *
 * Example 3:
 *   Input:  dist = [3,2,4], speed = [5,3,2]
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 10^5, 1 <= dist[i], speed[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int eliminateMaximum(vector<int>& dist, vector<int>& speed) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> dist = {1,3,4};
        vector<int> speed = {1,1,1};
        int expected = 3;
        check<int>(1, sol.eliminateMaximum(dist, speed), expected);
    }
    {  // Test 2
        vector<int> dist = {1,1,2,3};
        vector<int> speed = {1,1,1,1};
        int expected = 1;
        check<int>(2, sol.eliminateMaximum(dist, speed), expected);
    }
    {  // Test 3
        vector<int> dist = {3,2,4};
        vector<int> speed = {5,3,2};
        int expected = 1;
        check<int>(3, sol.eliminateMaximum(dist, speed), expected);
    }
    summary();
    return 0;
}
