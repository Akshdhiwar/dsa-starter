/*
 * Permutation Sequence
 * https://leetcode.com/problems/permutation-sequence/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * Problem:
 *   The set [1, 2, ..., n] contains n! unique permutations. Listing them in order and
 *   labelling them, return the k-th permutation sequence as a string.
 *
 * Example 1:
 *   Input:  n = 3, k = 3
 *   Output: "213"
 *
 * Example 2:
 *   Input:  n = 4, k = 9
 *   Output: "2314"
 *
 * Example 3:
 *   Input:  n = 3, k = 1
 *   Output: "123"
 *
 * Constraints:
 *   1 <= n <= 9, 1 <= k <= n!
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string getPermutation(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 3;
        int k = 3;
        string expected = "213";
        check<string>(1, sol.getPermutation(n, k), expected);
    }
    {  // Test 2
        int n = 4;
        int k = 9;
        string expected = "2314";
        check<string>(2, sol.getPermutation(n, k), expected);
    }
    {  // Test 3
        int n = 3;
        int k = 1;
        string expected = "123";
        check<string>(3, sol.getPermutation(n, k), expected);
    }
    summary();
    return 0;
}
