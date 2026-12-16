/*
 * Maximum Score After Splitting a String
 * https://leetcode.com/problems/maximum-score-after-splitting-a-string/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   Split a binary string into two non-empty substrings (left and right). The score is the
 *   number of zeros in left plus the number of ones in right. Return the maximum score.
 *
 * Example 1:
 *   Input:  s = "011101"
 *   Output: 5
 *
 * Example 2:
 *   Input:  s = "00111"
 *   Output: 5
 *
 * Example 3:
 *   Input:  s = "1111"
 *   Output: 3
 *
 * Constraints:
 *   2 <= s.length <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxScore(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "011101";
        int expected = 5;
        check<int>(1, sol.maxScore(s), expected);
    }
    {  // Test 2
        string s = "00111";
        int expected = 5;
        check<int>(2, sol.maxScore(s), expected);
    }
    {  // Test 3
        string s = "1111";
        int expected = 3;
        check<int>(3, sol.maxScore(s), expected);
    }
    summary();
    return 0;
}
