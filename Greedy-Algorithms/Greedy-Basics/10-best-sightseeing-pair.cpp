/*
 * Best Sightseeing Pair
 * https://leetcode.com/problems/best-sightseeing-pair/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * Problem:
 *   The score of a pair of spots i < j is values[i] + values[j] + i - j. Return the maximum
 *   score of any pair.
 *
 * Example 1:
 *   Input:  values = [8,1,5,2,6]
 *   Output: 11
 *
 * Example 2:
 *   Input:  values = [1,2]
 *   Output: 2
 *
 * Constraints:
 *   2 <= values.length <= 5*10^4, 1 <= values[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> values = {8,1,5,2,6};
        int expected = 11;
        check<int>(1, sol.maxScoreSightseeingPair(values), expected);
    }
    {  // Test 2
        vector<int> values = {1,2};
        int expected = 2;
        check<int>(2, sol.maxScoreSightseeingPair(values), expected);
    }
    summary();
    return 0;
}
