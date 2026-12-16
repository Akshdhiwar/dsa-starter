/*
 * Number of Visible People in a Queue
 * https://leetcode.com/problems/number-of-visible-people-in-a-queue/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   People stand in a queue with distinct heights. Person i can see person j > i if everyone
 *   between them is shorter than both. Return, for each person, how many people to their right
 *   they can see.
 *
 * Example 1:
 *   Input:  heights = [10,6,8,5,11,9]
 *   Output: [3,1,2,1,1,0]
 *
 * Example 2:
 *   Input:  heights = [5,1,2,3,10]
 *   Output: [4,1,1,1,0]
 *
 * Constraints:
 *   1 <= heights.length <= 10^5, heights are distinct
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> heights = {10,6,8,5,11,9};
        vector<int> expected = {3,1,2,1,1,0};
        check<vector<int>>(1, sol.canSeePersonsCount(heights), expected);
    }
    {  // Test 2
        vector<int> heights = {5,1,2,3,10};
        vector<int> expected = {4,1,1,1,0};
        check<vector<int>>(2, sol.canSeePersonsCount(heights), expected);
    }
    summary();
    return 0;
}
