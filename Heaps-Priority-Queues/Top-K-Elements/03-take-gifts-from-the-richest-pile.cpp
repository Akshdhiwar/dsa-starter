/*
 * Take Gifts From the Richest Pile
 * https://leetcode.com/problems/take-gifts-from-the-richest-pile/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Problem:
 *   Each second, pick the pile with the most gifts and leave behind floor(sqrt(gifts in pile))
 *   gifts (take the rest). Repeat for k seconds. Return the number of gifts remaining after k
 *   seconds.
 *
 * Example 1:
 *   Input:  gifts = [25,64,9,4,100], k = 4
 *   Output: 29
 *
 * Example 2:
 *   Input:  gifts = [1,1,1,1], k = 4
 *   Output: 4
 *
 * Constraints:
 *   1 <= gifts.length <= 10^3, 1 <= gifts[i] <= 10^9, 1 <= k <= 10^3
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> gifts = {25,64,9,4,100};
        int k = 4;
        long long expected = 29;
        check<long long>(1, sol.pickGifts(gifts, k), expected);
    }
    {  // Test 2
        vector<int> gifts = {1,1,1,1};
        int k = 4;
        long long expected = 4;
        check<long long>(2, sol.pickGifts(gifts, k), expected);
    }
    summary();
    return 0;
}
