/*
 * Maximum Length of Pair Chain
 * https://leetcode.com/problems/maximum-length-of-pair-chain/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * Problem:
 *   pairs[i] = [left_i, right_i] with left < right. Pair p2 can follow p1 if p1.right <
 *   p2.left. Return the length of the longest chain you can form (pairs may be chosen in any
 *   order).
 *
 * Example 1:
 *   Input:  pairs = [[1,2],[2,3],[3,4]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  pairs = [[1,2],[7,8],[4,5]]
 *   Output: 3
 *
 * Constraints:
 *   1 <= pairs.length <= 1000, -1000 <= left_i < right_i <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> pairs = {{1,2},{2,3},{3,4}};
        int expected = 2;
        check<int>(1, sol.findLongestChain(pairs), expected);
    }
    {  // Test 2
        vector<vector<int>> pairs = {{1,2},{7,8},{4,5}};
        int expected = 3;
        check<int>(2, sol.findLongestChain(pairs), expected);
    }
    summary();
    return 0;
}
