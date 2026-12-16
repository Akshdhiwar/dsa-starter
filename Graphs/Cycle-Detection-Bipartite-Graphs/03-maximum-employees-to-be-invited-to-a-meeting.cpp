/*
 * Maximum Employees to Be Invited to a Meeting
 * https://leetcode.com/problems/maximum-employees-to-be-invited-to-a-meeting/
 * Topic: Graphs  >  Pattern: Cycle Detection & Bipartite Graphs
 *
 * Problem:
 *   n employees sit around a circular table; employee i will attend only if seated next to
 *   favorite[i] (on either side). Return the maximum number of employees that can be invited.
 *
 * Example 1:
 *   Input:  favorite = [2,2,1,2]
 *   Output: 3
 *
 * Example 2:
 *   Input:  favorite = [1,2,0]
 *   Output: 3
 *
 * Example 3:
 *   Input:  favorite = [3,0,1,4,1]
 *   Output: 4
 *
 * Constraints:
 *   2 <= n <= 10^5, favorite[i] != i
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumInvitations(vector<int>& favorite) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> favorite = {2,2,1,2};
        int expected = 3;
        check<int>(1, sol.maximumInvitations(favorite), expected);
    }
    {  // Test 2
        vector<int> favorite = {1,2,0};
        int expected = 3;
        check<int>(2, sol.maximumInvitations(favorite), expected);
    }
    {  // Test 3
        vector<int> favorite = {3,0,1,4,1};
        int expected = 4;
        check<int>(3, sol.maximumInvitations(favorite), expected);
    }
    summary();
    return 0;
}
