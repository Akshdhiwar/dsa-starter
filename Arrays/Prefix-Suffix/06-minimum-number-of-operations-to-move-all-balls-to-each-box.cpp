/*
 * Minimum Number of Operations to Move All Balls to Each Box
 * https://leetcode.com/problems/minimum-number-of-operations-to-move-all-balls-to-each-box/
 * Topic: Arrays  >  Pattern: Prefix / Suffix
 *
 * Problem:
 *   boxes[i] is '1' if box i contains a ball. In one operation you move one ball to an
 *   adjacent box. Return answer where answer[i] is the minimum number of operations to gather
 *   all balls into box i.
 *
 * Example 1:
 *   Input:  boxes = "110"
 *   Output: [1,1,3]
 *
 * Example 2:
 *   Input:  boxes = "001011"
 *   Output: [11,8,5,4,3,4]
 *
 * Constraints:
 *   1 <= boxes.length <= 2000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> minOperations(string boxes) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string boxes = "110";
        vector<int> expected = {1,1,3};
        check<vector<int>>(1, sol.minOperations(boxes), expected);
    }
    {  // Test 2
        string boxes = "001011";
        vector<int> expected = {11,8,5,4,3,4};
        check<vector<int>>(2, sol.minOperations(boxes), expected);
    }
    summary();
    return 0;
}
