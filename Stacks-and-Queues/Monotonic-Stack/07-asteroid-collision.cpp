/*
 * Asteroid Collision
 * https://leetcode.com/problems/asteroid-collision/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Each asteroid's absolute value is its size and sign its direction (positive = right,
 *   negative = left). When two collide the smaller one explodes; equal sizes both explode.
 *   Return the state of the asteroids after all collisions.
 *
 * Example 1:
 *   Input:  asteroids = [5,10,-5]
 *   Output: [5,10]
 *
 * Example 2:
 *   Input:  asteroids = [8,-8]
 *   Output: []
 *
 * Example 3:
 *   Input:  asteroids = [10,2,-5]
 *   Output: [10]
 *
 * Example 4:
 *   Input:  asteroids = [-2,-1,1,2]
 *   Output: [-2,-1,1,2]
 *
 * Constraints:
 *   2 <= asteroids.length <= 10^4, asteroids[i] != 0
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> asteroids = {5,10,-5};
        vector<int> expected = {5,10};
        check<vector<int>>(1, sol.asteroidCollision(asteroids), expected);
    }
    {  // Test 2
        vector<int> asteroids = {8,-8};
        vector<int> expected = {};
        check<vector<int>>(2, sol.asteroidCollision(asteroids), expected);
    }
    {  // Test 3
        vector<int> asteroids = {10,2,-5};
        vector<int> expected = {10};
        check<vector<int>>(3, sol.asteroidCollision(asteroids), expected);
    }
    {  // Test 4
        vector<int> asteroids = {-2,-1,1,2};
        vector<int> expected = {-2,-1,1,2};
        check<vector<int>>(4, sol.asteroidCollision(asteroids), expected);
    }
    summary();
    return 0;
}
