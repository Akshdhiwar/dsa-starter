/*
 * Separate Black and White Balls
 * https://leetcode.com/problems/separate-black-and-white-balls/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   s[i] == '1' is a black ball and '0' a white ball. In each step you swap two adjacent
 *   balls. Return the minimum steps to group all black balls to the right and all white balls
 *   to the left.
 *
 * Example 1:
 *   Input:  s = "101"
 *   Output: 1
 *
 * Example 2:
 *   Input:  s = "100"
 *   Output: 2
 *
 * Example 3:
 *   Input:  s = "0111"
 *   Output: 0
 *
 * Constraints:
 *   1 <= s.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minimumSteps(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "101";
        long long expected = 1;
        check<long long>(1, sol.minimumSteps(s), expected);
    }
    {  // Test 2
        string s = "100";
        long long expected = 2;
        check<long long>(2, sol.minimumSteps(s), expected);
    }
    {  // Test 3
        string s = "0111";
        long long expected = 0;
        check<long long>(3, sol.minimumSteps(s), expected);
    }
    summary();
    return 0;
}
