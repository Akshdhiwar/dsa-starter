/*
 * Boats to Save People
 * https://leetcode.com/problems/boats-to-save-people/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   people[i] is the weight of the i-th person; each boat carries at most two people with
 *   total weight at most limit. Return the minimum number of boats to carry everyone.
 *
 * Example 1:
 *   Input:  people = [1,2], limit = 3
 *   Output: 1
 *
 * Example 2:
 *   Input:  people = [3,2,2,1], limit = 3
 *   Output: 3
 *
 * Example 3:
 *   Input:  people = [3,5,3,4], limit = 5
 *   Output: 4
 *
 * Constraints:
 *   1 <= people.length <= 5*10^4, 1 <= people[i] <= limit <= 3*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> people = {1,2};
        int limit = 3;
        int expected = 1;
        check<int>(1, sol.numRescueBoats(people, limit), expected);
    }
    {  // Test 2
        vector<int> people = {3,2,2,1};
        int limit = 3;
        int expected = 3;
        check<int>(2, sol.numRescueBoats(people, limit), expected);
    }
    {  // Test 3
        vector<int> people = {3,5,3,4};
        int limit = 5;
        int expected = 4;
        check<int>(3, sol.numRescueBoats(people, limit), expected);
    }
    summary();
    return 0;
}
