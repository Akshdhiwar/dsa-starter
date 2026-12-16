/*
 * Minimum Number of Pushes to Type Word II
 * https://leetcode.com/problems/minimum-number-of-pushes-to-type-word-ii/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   A phone keypad has keys 2..9 and you may remap letters to keys arbitrarily (each key holds
 *   any number of distinct letters, each letter on exactly one key). Typing the x-th letter on
 *   a key costs x pushes. Return the minimum total pushes to type word.
 *
 * Example 1:
 *   Input:  word = "abcde"
 *   Output: 5
 *
 * Example 2:
 *   Input:  word = "xyzxyzxyzxyz"
 *   Output: 12
 *
 * Example 3:
 *   Input:  word = "aabbccddeeffgghhiiiiii"
 *   Output: 24
 *
 * Constraints:
 *   1 <= word.length <= 10^5, lowercase letters only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumPushes(string word) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string word = "abcde";
        int expected = 5;
        check<int>(1, sol.minimumPushes(word), expected);
    }
    {  // Test 2
        string word = "xyzxyzxyzxyz";
        int expected = 12;
        check<int>(2, sol.minimumPushes(word), expected);
    }
    {  // Test 3
        string word = "aabbccddeeffgghhiiiiii";
        int expected = 24;
        check<int>(3, sol.minimumPushes(word), expected);
    }
    summary();
    return 0;
}
