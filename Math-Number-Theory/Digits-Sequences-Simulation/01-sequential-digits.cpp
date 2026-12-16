/*
 * Sequential Digits
 * https://leetcode.com/problems/sequential-digits/
 * Topic: Math & Number Theory  >  Pattern: Digits, Sequences & Simulation
 *
 * Problem:
 *   An integer has sequential digits if each digit is one more than the previous digit. Return
 *   a sorted list of all such integers in the range [low, high].
 *
 * Example 1:
 *   Input:  low = 100, high = 300
 *   Output: [123,234]
 *
 * Example 2:
 *   Input:  low = 1000, high = 13000
 *   Output: [1234,2345,3456,4567,5678,6789,12345]
 *
 * Constraints:
 *   10 <= low <= high <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int low = 100;
        int high = 300;
        vector<int> expected = {123,234};
        check<vector<int>>(1, sol.sequentialDigits(low, high), expected);
    }
    {  // Test 2
        int low = 1000;
        int high = 13000;
        vector<int> expected = {1234,2345,3456,4567,5678,6789,12345};
        check<vector<int>>(2, sol.sequentialDigits(low, high), expected);
    }
    summary();
    return 0;
}
