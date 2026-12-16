/*
 * Car Pooling
 * https://leetcode.com/problems/car-pooling/
 * Topic: Heaps / Priority Queues  >  Pattern: Scheduling & Simulation with Heaps
 *
 * Problem:
 *   A vehicle with the given capacity only drives east. trips[i] = [numPassengers_i, from_i,
 *   to_i]. Return true if it is possible to pick up and drop off all passengers for all trips
 *   without ever exceeding capacity.
 *
 * Example 1:
 *   Input:  trips = [[2,1,5],[3,3,7]], capacity = 4
 *   Output: false
 *
 * Example 2:
 *   Input:  trips = [[2,1,5],[3,3,7]], capacity = 5
 *   Output: true
 *
 * Constraints:
 *   1 <= trips.length <= 1000, 1 <= numPassengers_i <= 100, 0 <= from_i < to_i <= 1000, 1 <=
 *   capacity <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> trips = {{2,1,5},{3,3,7}};
        int capacity = 4;
        bool expected = false;
        check<bool>(1, sol.carPooling(trips, capacity), expected);
    }
    {  // Test 2
        vector<vector<int>> trips = {{2,1,5},{3,3,7}};
        int capacity = 5;
        bool expected = true;
        check<bool>(2, sol.carPooling(trips, capacity), expected);
    }
    summary();
    return 0;
}
