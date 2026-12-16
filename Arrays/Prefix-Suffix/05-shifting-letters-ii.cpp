/*
 * Shifting Letters II
 * https://leetcode.com/problems/shifting-letters-ii/
 * Topic: Arrays  >  Pattern: Prefix / Suffix
 *
 * Problem:
 *   Each shifts[i] = [start, end, direction]. Shift characters s[start..end] forward
 *   (direction 1) or backward (direction 0) by one in the alphabet, wrapping around. Return s
 *   after applying all shifts.
 *
 * Example 1:
 *   Input:  s = "abc", shifts = [[0,1,0],[1,2,1],[0,2,1]]
 *   Output: "ace"
 *
 * Example 2:
 *   Input:  s = "dztz", shifts = [[0,0,0],[1,1,1]]
 *   Output: "catz"
 *
 * Constraints:
 *   1 <= s.length, shifts.length <= 5*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abc";
        vector<vector<int>> shifts = {{0,1,0},{1,2,1},{0,2,1}};
        string expected = "ace";
        check<string>(1, sol.shiftingLetters(s, shifts), expected);
    }
    {  // Test 2
        string s = "dztz";
        vector<vector<int>> shifts = {{0,0,0},{1,1,1}};
        string expected = "catz";
        check<string>(2, sol.shiftingLetters(s, shifts), expected);
    }
    summary();
    return 0;
}
