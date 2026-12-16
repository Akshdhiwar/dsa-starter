/*
 * Lexicographical Numbers
 * https://leetcode.com/problems/lexicographical-numbers/
 * Topic: Math & Number Theory  >  Pattern: Digits, Sequences & Simulation
 *
 * Problem:
 *   Given an integer n, return all the numbers in the range [1, n] sorted in lexicographical
 *   order. Aim for O(n) time and O(1) extra space.
 *
 * Example 1:
 *   Input:  n = 13
 *   Output: [1,10,11,12,13,2,3,4,5,6,7,8,9]
 *
 * Example 2:
 *   Input:  n = 2
 *   Output: [1,2]
 *
 * Constraints:
 *   1 <= n <= 5 * 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> lexicalOrder(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 13;
        vector<int> expected = {1,10,11,12,13,2,3,4,5,6,7,8,9};
        check<vector<int>>(1, sol.lexicalOrder(n), expected);
    }
    {  // Test 2
        int n = 2;
        vector<int> expected = {1,2};
        check<vector<int>>(2, sol.lexicalOrder(n), expected);
    }
    summary();
    return 0;
}
