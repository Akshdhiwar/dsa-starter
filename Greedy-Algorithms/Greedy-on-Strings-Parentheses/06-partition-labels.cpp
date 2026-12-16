/*
 * Partition Labels
 * https://leetcode.com/problems/partition-labels/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   Partition s into as many parts as possible so that each letter appears in at most one
 *   part. Concatenating the parts in order gives s. Return a list of the part sizes.
 *
 * Example 1:
 *   Input:  s = "ababcbacadefegdehijhklij"
 *   Output: [9,7,8]
 *
 * Example 2:
 *   Input:  s = "eccbbbbdec"
 *   Output: [10]
 *
 * Constraints:
 *   1 <= s.length <= 500, lowercase letters only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> partitionLabels(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "ababcbacadefegdehijhklij";
        vector<int> expected = {9,7,8};
        check<vector<int>>(1, sol.partitionLabels(s), expected);
    }
    {  // Test 2
        string s = "eccbbbbdec";
        vector<int> expected = {10};
        check<vector<int>>(2, sol.partitionLabels(s), expected);
    }
    summary();
    return 0;
}
