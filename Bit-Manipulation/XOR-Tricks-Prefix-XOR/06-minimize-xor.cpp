/*
 * Minimize XOR
 * https://leetcode.com/problems/minimize-xor/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * Problem:
 *   Find a positive integer x with the same number of set bits as num2 such that x XOR num1 is
 *   minimal. The answer is unique. Return x.
 *
 * Example 1:
 *   Input:  num1 = 3, num2 = 5
 *   Output: 3
 *
 * Example 2:
 *   Input:  num1 = 1, num2 = 12
 *   Output: 3
 *
 * Constraints:
 *   1 <= num1, num2 <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimizeXor(int num1, int num2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int num1 = 3;
        int num2 = 5;
        int expected = 3;
        check<int>(1, sol.minimizeXor(num1, num2), expected);
    }
    {  // Test 2
        int num1 = 1;
        int num2 = 12;
        int expected = 3;
        check<int>(2, sol.minimizeXor(num1, num2), expected);
    }
    summary();
    return 0;
}
