/*
 * Divide Players Into Teams of Equal Skill
 * https://leetcode.com/problems/divide-players-into-teams-of-equal-skill/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   Divide the players into n/2 teams of size 2 such that every team has the same total skill.
 *   The chemistry of a team is the product of its skills. Return the sum of chemistry of all
 *   teams, or -1 if impossible.
 *
 * Example 1:
 *   Input:  skill = [3,2,5,1,3,4]
 *   Output: 22
 *
 * Example 2:
 *   Input:  skill = [3,4]
 *   Output: 12
 *
 * Example 3:
 *   Input:  skill = [1,1,2,3]
 *   Output: -1
 *
 * Constraints:
 *   2 <= skill.length <= 10^5 (even), 1 <= skill[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> skill = {3,2,5,1,3,4};
        long long expected = 22;
        check<long long>(1, sol.dividePlayers(skill), expected);
    }
    {  // Test 2
        vector<int> skill = {3,4};
        long long expected = 12;
        check<long long>(2, sol.dividePlayers(skill), expected);
    }
    {  // Test 3
        vector<int> skill = {1,1,2,3};
        long long expected = -1;
        check<long long>(3, sol.dividePlayers(skill), expected);
    }
    summary();
    return 0;
}
