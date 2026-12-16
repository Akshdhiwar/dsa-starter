/*
 * Optimal Partition of String
 * https://leetcode.com/problems/optimal-partition-of-string/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given a string s, partition it into one or more substrings such that the characters in
 *   each substring are unique. Return the minimum number of substrings in such a partition.
 *
 * Example 1:
 *   Input:  s = "abacaba"
 *   Output: 4
 *
 * Example 2:
 *   Input:  s = "ssssss"
 *   Output: 6
 *
 * Constraints:
 *   1 <= s.length <= 10^5, lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int partitionString(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abacaba";
        int expected = 4;
        check<int>(1, sol.partitionString(s), expected);
    }
    {  // Test 2
        string s = "ssssss";
        int expected = 6;
        check<int>(2, sol.partitionString(s), expected);
    }
    summary();
    return 0;
}
