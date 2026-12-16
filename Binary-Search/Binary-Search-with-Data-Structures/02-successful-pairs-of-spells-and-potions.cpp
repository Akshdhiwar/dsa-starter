/*
 * Successful Pairs of Spells and Potions
 * https://leetcode.com/problems/successful-pairs-of-spells-and-potions/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * Problem:
 *   For each spell, count the potions such that spells[i] * potions[j] >= success. Return an
 *   array pairs where pairs[i] is the number of potions that form a successful pair with the
 *   i-th spell.
 *
 * Example 1:
 *   Input:  spells = [5,1,3], potions = [1,2,3,4,5], success = 7
 *   Output: [4,0,3]
 *
 * Example 2:
 *   Input:  spells = [3,1,2], potions = [8,5,8], success = 16
 *   Output: [2,0,2]
 *
 * Constraints:
 *   n == spells.length, m == potions.length, 1 <= n, m <= 10^5, 1 <= success <= 10^10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> spells = {5,1,3};
        vector<int> potions = {1,2,3,4,5};
        long long success = 7;
        vector<int> expected = {4,0,3};
        check<vector<int>>(1, sol.successfulPairs(spells, potions, success), expected);
    }
    {  // Test 2
        vector<int> spells = {3,1,2};
        vector<int> potions = {8,5,8};
        long long success = 16;
        vector<int> expected = {2,0,2};
        check<vector<int>>(2, sol.successfulPairs(spells, potions, success), expected);
    }
    summary();
    return 0;
}
