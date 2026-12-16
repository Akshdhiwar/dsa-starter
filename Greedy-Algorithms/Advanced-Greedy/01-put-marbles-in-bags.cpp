/*
 * Put Marbles in Bags
 * https://leetcode.com/problems/put-marbles-in-bags/
 * Topic: Greedy Algorithms  >  Pattern: Advanced Greedy
 *
 * Problem:
 *   weights[i] is the weight of the i-th marble. Split the marbles in order into k non-empty
 *   contiguous bags; a bag from i to j costs weights[i] + weights[j]. The score is the sum of
 *   bag costs. Return the difference between the maximum and minimum possible scores.
 *
 * Example 1:
 *   Input:  weights = [1,3,5,1], k = 2
 *   Output: 4
 *
 * Example 2:
 *   Input:  weights = [1,3], k = 2
 *   Output: 0
 *
 * Constraints:
 *   1 <= k <= weights.length <= 10^5, 1 <= weights[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long putMarbles(vector<int>& weights, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> weights = {1,3,5,1};
        int k = 2;
        long long expected = 4;
        check<long long>(1, sol.putMarbles(weights, k), expected);
    }
    {  // Test 2
        vector<int> weights = {1,3};
        int k = 2;
        long long expected = 0;
        check<long long>(2, sol.putMarbles(weights, k), expected);
    }
    summary();
    return 0;
}
