/*
 * Removing Stars From a String
 * https://leetcode.com/problems/removing-stars-from-a-string/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   In one operation, choose a star in s and remove the closest non-star character to its left
 *   along with the star itself. Return the string after all stars are removed.
 *
 * Example 1:
 *   Input:  s = "leet**cod*e"
 *   Output: "lecoe"
 *
 * Example 2:
 *   Input:  s = "erase*****"
 *   Output: ""
 *
 * Constraints:
 *   1 <= s.length <= 10^5, letters and '*'; the operation is always possible
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeStars(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "leet**cod*e";
        string expected = "lecoe";
        check<string>(1, sol.removeStars(s), expected);
    }
    {  // Test 2
        string s = "erase*****";
        string expected = "";
        check<string>(2, sol.removeStars(s), expected);
    }
    summary();
    return 0;
}
