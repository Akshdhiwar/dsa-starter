/*
 * Can Place Flowers
 * https://leetcode.com/problems/can-place-flowers/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   flowerbed has 0 (empty) and 1 (planted) plots; flowers cannot be planted in adjacent
 *   plots. Return true if n new flowers can be planted without violating the rule.
 *
 * Example 1:
 *   Input:  flowerbed = [1,0,0,0,1], n = 1
 *   Output: true
 *
 * Example 2:
 *   Input:  flowerbed = [1,0,0,0,1], n = 2
 *   Output: false
 *
 * Example 3:
 *   Input:  flowerbed = [0], n = 1
 *   Output: true
 *
 * Constraints:
 *   1 <= flowerbed.length <= 2*10^4, 0 <= n <= flowerbed.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> flowerbed = {1,0,0,0,1};
        int n = 1;
        bool expected = true;
        check<bool>(1, sol.canPlaceFlowers(flowerbed, n), expected);
    }
    {  // Test 2
        vector<int> flowerbed = {1,0,0,0,1};
        int n = 2;
        bool expected = false;
        check<bool>(2, sol.canPlaceFlowers(flowerbed, n), expected);
    }
    {  // Test 3
        vector<int> flowerbed = {0};
        int n = 1;
        bool expected = true;
        check<bool>(3, sol.canPlaceFlowers(flowerbed, n), expected);
    }
    summary();
    return 0;
}
