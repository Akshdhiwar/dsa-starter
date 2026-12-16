/*
 * Adding Spaces to a String
 * https://leetcode.com/problems/adding-spaces-to-a-string/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   Given a string s and a strictly increasing array spaces, insert a space before the
 *   character at each given index in the original string. Return the modified string.
 *
 * Example 1:
 *   Input:  s = "LeetcodeHelpsMeLearn", spaces = [8,13,15]
 *   Output: "Leetcode Helps Me Learn"
 *
 * Example 2:
 *   Input:  s = "icodeinpython", spaces = [1,5,7,9]
 *   Output: "i code in py thon"
 *
 * Example 3:
 *   Input:  s = "spacing", spaces = [0,1,2,3,4,5,6]
 *   Output: " s p a c i n g"
 *
 * Constraints:
 *   1 <= s.length <= 3*10^5, 1 <= spaces.length <= 3*10^5, 0 <= spaces[i] <= s.length - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "LeetcodeHelpsMeLearn";
        vector<int> spaces = {8,13,15};
        string expected = "Leetcode Helps Me Learn";
        check<string>(1, sol.addSpaces(s, spaces), expected);
    }
    {  // Test 2
        string s = "icodeinpython";
        vector<int> spaces = {1,5,7,9};
        string expected = "i code in py thon";
        check<string>(2, sol.addSpaces(s, spaces), expected);
    }
    {  // Test 3
        string s = "spacing";
        vector<int> spaces = {0,1,2,3,4,5,6};
        string expected = " s p a c i n g";
        check<string>(3, sol.addSpaces(s, spaces), expected);
    }
    summary();
    return 0;
}
