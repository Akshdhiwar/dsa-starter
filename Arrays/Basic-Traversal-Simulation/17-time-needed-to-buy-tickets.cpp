/*
 * Time Needed to Buy Tickets
 * https://leetcode.com/problems/time-needed-to-buy-tickets/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   People stand in a line; tickets[i] is how many tickets person i wants. Buying one ticket
 *   takes 1 second and the person then goes to the back of the line if they still need more.
 *   Return the time taken for person k to finish buying.
 *
 * Example 1:
 *   Input:  tickets = [2,3,2], k = 2
 *   Output: 6
 *
 * Example 2:
 *   Input:  tickets = [5,1,1,1], k = 0
 *   Output: 8
 *
 * Constraints:
 *   n == tickets.length, 1 <= n <= 100, 1 <= tickets[i] <= 100, 0 <= k < n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> tickets = {2,3,2};
        int k = 2;
        int expected = 6;
        check<int>(1, sol.timeRequiredToBuy(tickets, k), expected);
    }
    {  // Test 2
        vector<int> tickets = {5,1,1,1};
        int k = 0;
        int expected = 8;
        check<int>(2, sol.timeRequiredToBuy(tickets, k), expected);
    }
    summary();
    return 0;
}
