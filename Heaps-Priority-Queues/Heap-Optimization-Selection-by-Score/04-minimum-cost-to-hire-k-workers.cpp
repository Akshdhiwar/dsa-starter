/*
 * Minimum Cost to Hire K Workers
 * https://leetcode.com/problems/minimum-cost-to-hire-k-workers/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap Optimization (Selection by Score)
 *
 * Problem:
 *   Each worker has quality[i] and a minimum wage expectation wage[i]. To hire exactly k
 *   workers, every hired worker must be paid in proportion to their quality relative to the
 *   others in the group, and each must be paid at least their minimum wage. Return the least
 *   total amount of money needed (answers within 10^-5 are accepted).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   n == quality.length == wage.length, 1 <= k <= n <= 10^4, 1 <= quality[i], wage[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        // TODO: write your logic here
        return 0.0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    auto close = [](double got, double expected) { return fabs(got - expected) < 1e-5; };
    {  // Test 1
        vector<int> quality = {10, 20, 5}, wage = {70, 50, 30};
        check<bool>(1, close(sol.mincostToHireWorkers(quality, wage, 2), 105.0), true);
    }
    {  // Test 2
        vector<int> quality = {3, 1, 10, 10, 1}, wage = {4, 8, 2, 2, 7};
        check<bool>(2, close(sol.mincostToHireWorkers(quality, wage, 3), 30.66667), true);
    }
    summary();
    return 0;
}
