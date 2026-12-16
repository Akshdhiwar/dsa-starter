/*
 * Find the Town Judge
 * https://leetcode.com/problems/find-the-town-judge/
 * Topic: Graphs  >  Pattern: Graph Representation & Basics
 *
 * Problem:
 *   In a town of n people labelled 1..n there may be a secret town judge. The judge trusts
 *   nobody, everybody else trusts the judge, and there is exactly one person satisfying both.
 *   trust[i] = [a, b] means a trusts b. Return the label of the judge, or -1 if none exists.
 *
 * Example 1:
 *   Input:  n = 2, trust = [[1,2]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  n = 3, trust = [[1,3],[2,3]]
 *   Output: 3
 *
 * Example 3:
 *   Input:  n = 3, trust = [[1,3],[2,3],[3,1]]
 *   Output: -1
 *
 * Example 4:
 *   Input:  n = 1, trust = []
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 1000, 0 <= trust.length <= 10^4, trust[i].length == 2, all pairs unique, a != b.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 2;
        vector<vector<int>> trust = {{1,2}};
        int expected = 2;
        check<int>(1, sol.findJudge(n, trust), expected);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> trust = {{1,3},{2,3}};
        int expected = 3;
        check<int>(2, sol.findJudge(n, trust), expected);
    }
    {  // Test 3
        int n = 3;
        vector<vector<int>> trust = {{1,3},{2,3},{3,1}};
        int expected = -1;
        check<int>(3, sol.findJudge(n, trust), expected);
    }
    {  // Test 4
        int n = 1;
        vector<vector<int>> trust = {};
        int expected = 1;
        check<int>(4, sol.findJudge(n, trust), expected);
    }
    summary();
    return 0;
}
