/*
 * Number of Laser Beams in a Bank
 * https://leetcode.com/problems/number-of-laser-beams-in-a-bank/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * Problem:
 *   bank[i] is a row of '0' (empty) and '1' (security device). A laser beam exists between
 *   every pair of devices on two different rows with no devices on the rows strictly between
 *   them. Return the total number of laser beams.
 *
 * Example 1:
 *   Input:  bank = ["011001","000000","010100","001000"]
 *   Output: 8
 *
 * Example 2:
 *   Input:  bank = ["000","111","000"]
 *   Output: 0
 *
 * Constraints:
 *   1 <= m, n <= 500, bank[i][j] is '0' or '1'
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> bank = {"011001","000000","010100","001000"};
        int expected = 8;
        check<int>(1, sol.numberOfBeams(bank), expected);
    }
    {  // Test 2
        vector<string> bank = {"000","111","000"};
        int expected = 0;
        check<int>(2, sol.numberOfBeams(bank), expected);
    }
    summary();
    return 0;
}
