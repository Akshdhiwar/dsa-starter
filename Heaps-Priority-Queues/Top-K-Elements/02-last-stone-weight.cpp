/*
 * Last Stone Weight
 * https://leetcode.com/problems/last-stone-weight/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Problem:
 *   Each turn, take the two heaviest stones x <= y and smash them: if x == y both are
 *   destroyed, otherwise the stone becomes y - x. Return the weight of the last remaining
 *   stone (0 if none).
 *
 * Example 1:
 *   Input:  stones = [2,7,4,1,8,1]
 *   Output: 1
 *
 * Example 2:
 *   Input:  stones = [1]
 *   Output: 1
 *
 * Example 3:
 *   Input:  stones = [3,3]
 *   Output: 0
 *
 * Constraints:
 *   1 <= stones.length <= 30, 1 <= stones[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> stones = {2,7,4,1,8,1};
        int expected = 1;
        check<int>(1, sol.lastStoneWeight(stones), expected);
    }
    {  // Test 2
        vector<int> stones = {1};
        int expected = 1;
        check<int>(2, sol.lastStoneWeight(stones), expected);
    }
    {  // Test 3
        vector<int> stones = {3,3};
        int expected = 0;
        check<int>(3, sol.lastStoneWeight(stones), expected);
    }
    summary();
    return 0;
}
