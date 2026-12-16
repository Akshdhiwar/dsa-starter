/*
 * K-th Symbol in Grammar
 * https://leetcode.com/problems/k-th-symbol-in-grammar/
 * Topic: Two Pointers  >  Pattern: Two Pointers — Miscellaneous
 *
 * Problem:
 *   Row 1 is "0". Each next row is made by replacing every 0 in the previous row with "01" and
 *   every 1 with "10". Return the k-th (1-indexed) symbol in the n-th row.
 *
 * Example 1:
 *   Input:  n = 1, k = 1
 *   Output: 0
 *
 * Example 2:
 *   Input:  n = 2, k = 1
 *   Output: 0
 *
 * Example 3:
 *   Input:  n = 2, k = 2
 *   Output: 1
 *
 * Example 4:
 *   Input:  n = 4, k = 5
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 30, 1 <= k <= 2^(n-1)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int kthGrammar(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 1;
        int k = 1;
        int expected = 0;
        check<int>(1, sol.kthGrammar(n, k), expected);
    }
    {  // Test 2
        int n = 2;
        int k = 1;
        int expected = 0;
        check<int>(2, sol.kthGrammar(n, k), expected);
    }
    {  // Test 3
        int n = 2;
        int k = 2;
        int expected = 1;
        check<int>(3, sol.kthGrammar(n, k), expected);
    }
    {  // Test 4
        int n = 4;
        int k = 5;
        int expected = 1;
        check<int>(4, sol.kthGrammar(n, k), expected);
    }
    summary();
    return 0;
}
