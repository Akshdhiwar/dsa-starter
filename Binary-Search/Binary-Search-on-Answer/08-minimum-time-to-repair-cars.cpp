/*
 * Minimum Time to Repair Cars
 * https://leetcode.com/problems/minimum-time-to-repair-cars/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   A mechanic with rank r repairs n cars in r * n^2 minutes. Given the mechanics' ranks and
 *   the number of cars, return the minimum time to repair all cars (mechanics work
 *   simultaneously).
 *
 * Example 1:
 *   Input:  ranks = [4,2,3,1], cars = 10
 *   Output: 16
 *
 * Example 2:
 *   Input:  ranks = [5,1,8], cars = 6
 *   Output: 16
 *
 * Constraints:
 *   1 <= ranks.length <= 10^5, 1 <= ranks[i] <= 100, 1 <= cars <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long repairCars(vector<int>& ranks, int cars) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> ranks = {4,2,3,1};
        int cars = 10;
        long long expected = 16;
        check<long long>(1, sol.repairCars(ranks, cars), expected);
    }
    {  // Test 2
        vector<int> ranks = {5,1,8};
        int cars = 6;
        long long expected = 16;
        check<long long>(2, sol.repairCars(ranks, cars), expected);
    }
    summary();
    return 0;
}
