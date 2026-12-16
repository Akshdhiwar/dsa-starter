/*
 * Sum of Beauty of All Substrings
 * https://leetcode.com/problems/sum-of-beauty-of-all-substrings/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Problem:
 *   The beauty of a string is the difference between the highest and lowest frequency of
 *   characters in it. Return the sum of beauty of all of its substrings.
 *
 * Example 1:
 *   Input:  s = "aabcb"
 *   Output: 5
 *
 * Example 2:
 *   Input:  s = "aabcbaa"
 *   Output: 17
 *
 * Constraints:
 *   1 <= s.length <= 500, lowercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int beautySum(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aabcb";
        int expected = 5;
        check<int>(1, sol.beautySum(s), expected);
    }
    {  // Test 2
        string s = "aabcbaa";
        int expected = 17;
        check<int>(2, sol.beautySum(s), expected);
    }
    summary();
    return 0;
}
