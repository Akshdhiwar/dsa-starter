/*
 * Defuse the Bomb
 * https://leetcode.com/problems/defuse-the-bomb/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   Given a circular array code and key k, replace every code[i] simultaneously: if k > 0 by
 *   the sum of the next k numbers, if k < 0 by the sum of the previous |k| numbers, if k == 0
 *   by 0. Return the decrypted array.
 *
 * Example 1:
 *   Input:  code = [5,7,1,4], k = 3
 *   Output: [12,10,16,13]
 *
 * Example 2:
 *   Input:  code = [1,2,3,4], k = 0
 *   Output: [0,0,0,0]
 *
 * Example 3:
 *   Input:  code = [2,4,9,3], k = -2
 *   Output: [12,5,6,13]
 *
 * Constraints:
 *   1 <= n <= 100, -(n-1) <= k <= n-1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> code = {5,7,1,4};
        int k = 3;
        vector<int> expected = {12,10,16,13};
        check<vector<int>>(1, sol.decrypt(code, k), expected);
    }
    {  // Test 2
        vector<int> code = {1,2,3,4};
        int k = 0;
        vector<int> expected = {0,0,0,0};
        check<vector<int>>(2, sol.decrypt(code, k), expected);
    }
    {  // Test 3
        vector<int> code = {2,4,9,3};
        int k = -2;
        vector<int> expected = {12,5,6,13};
        check<vector<int>>(3, sol.decrypt(code, k), expected);
    }
    summary();
    return 0;
}
