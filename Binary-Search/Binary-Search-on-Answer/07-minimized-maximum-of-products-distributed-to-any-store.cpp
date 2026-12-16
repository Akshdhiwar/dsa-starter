/*
 * Minimized Maximum of Products Distributed to Any Store
 * https://leetcode.com/problems/minimized-maximum-of-products-distributed-to-any-store/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   There are n stores and m product types, quantities[i] units of type i. Distribute all
 *   products so each store gets at most one product type (any amount), minimizing x, the
 *   maximum number of products given to any store. Return the minimum possible x.
 *
 * Example 1:
 *   Input:  n = 6, quantities = [11,6]
 *   Output: 3
 *
 * Example 2:
 *   Input:  n = 7, quantities = [15,10,10]
 *   Output: 5
 *
 * Example 3:
 *   Input:  n = 1, quantities = [100000]
 *   Output: 100000
 *
 * Constraints:
 *   m == quantities.length, 1 <= m <= n <= 10^5, 1 <= quantities[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimizedMaximum(int n, vector<int>& quantities) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 6;
        vector<int> quantities = {11,6};
        int expected = 3;
        check<int>(1, sol.minimizedMaximum(n, quantities), expected);
    }
    {  // Test 2
        int n = 7;
        vector<int> quantities = {15,10,10};
        int expected = 5;
        check<int>(2, sol.minimizedMaximum(n, quantities), expected);
    }
    {  // Test 3
        int n = 1;
        vector<int> quantities = {100000};
        int expected = 100000;
        check<int>(3, sol.minimizedMaximum(n, quantities), expected);
    }
    summary();
    return 0;
}
