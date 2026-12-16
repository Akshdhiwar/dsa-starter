/*
 * Maximum Number of Balloons
 * https://leetcode.com/problems/maximum-number-of-balloons/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given a string text, you want to use the characters of text to form as many instances of
 *   the word "balloon" as possible. You can use each character in text at most once. Return
 *   the maximum number of instances that can be formed.
 *
 * Example 1:
 *   Input:  text = "nlaebolko"
 *   Output: 1
 *
 * Example 2:
 *   Input:  text = "loonbalxballpoon"
 *   Output: 2
 *
 * Example 3:
 *   Input:  text = "leetcode"
 *   Output: 0
 *
 * Constraints:
 *   1 <= text.length <= 10^4, lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxNumberOfBalloons(string text) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string text = "nlaebolko";
        int expected = 1;
        check<int>(1, sol.maxNumberOfBalloons(text), expected);
    }
    {  // Test 2
        string text = "loonbalxballpoon";
        int expected = 2;
        check<int>(2, sol.maxNumberOfBalloons(text), expected);
    }
    {  // Test 3
        string text = "leetcode";
        int expected = 0;
        check<int>(3, sol.maxNumberOfBalloons(text), expected);
    }
    summary();
    return 0;
}
