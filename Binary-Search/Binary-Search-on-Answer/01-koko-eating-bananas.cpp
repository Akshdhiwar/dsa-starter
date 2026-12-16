/*
 * Koko Eating Bananas
 * https://leetcode.com/problems/koko-eating-bananas/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   Koko has piles of bananas and h hours. Each hour she picks one pile and eats k bananas
 *   from it (finishing the pile if it has fewer). Return the minimum integer eating speed k
 *   such that she can eat all bananas within h hours.
 *
 * Example 1:
 *   Input:  piles = [3,6,7,11], h = 8
 *   Output: 4
 *
 * Example 2:
 *   Input:  piles = [30,11,23,4,20], h = 5
 *   Output: 30
 *
 * Example 3:
 *   Input:  piles = [30,11,23,4,20], h = 6
 *   Output: 23
 *
 * Constraints:
 *   1 <= piles.length <= h <= 10^9, 1 <= piles[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> piles = {3,6,7,11};
        int h = 8;
        int expected = 4;
        check<int>(1, sol.minEatingSpeed(piles, h), expected);
    }
    {  // Test 2
        vector<int> piles = {30,11,23,4,20};
        int h = 5;
        int expected = 30;
        check<int>(2, sol.minEatingSpeed(piles, h), expected);
    }
    {  // Test 3
        vector<int> piles = {30,11,23,4,20};
        int h = 6;
        int expected = 23;
        check<int>(3, sol.minEatingSpeed(piles, h), expected);
    }
    summary();
    return 0;
}
