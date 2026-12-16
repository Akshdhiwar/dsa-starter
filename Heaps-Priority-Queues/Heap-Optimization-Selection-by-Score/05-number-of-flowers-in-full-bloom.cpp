/*
 * Number of Flowers in Full Bloom
 * https://leetcode.com/problems/number-of-flowers-in-full-bloom/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap Optimization (Selection by Score)
 *
 * Problem:
 *   flowers[i] = [start_i, end_i] means the i-th flower is in full bloom from start_i to end_i
 *   (inclusive). people[i] is the time the i-th person arrives. Return an array answer where
 *   answer[i] is the number of flowers in full bloom when the i-th person arrives.
 *
 * Example 1:
 *   Input:  flowers = [[1,6],[3,7],[9,12],[4,13]], people = [2,3,7,11]
 *   Output: [1,2,2,2]
 *
 * Example 2:
 *   Input:  flowers = [[1,10],[3,3]], people = [3,3,2]
 *   Output: [2,2,1]
 *
 * Constraints:
 *   1 <= flowers.length <= 5*10^4, 1 <= start_i <= end_i <= 10^9, 1 <= people.length <=
 *   5*10^4, 1 <= people[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> flowers = {{1,6},{3,7},{9,12},{4,13}};
        vector<int> people = {2,3,7,11};
        vector<int> expected = {1,2,2,2};
        check<vector<int>>(1, sol.fullBloomFlowers(flowers, people), expected);
    }
    {  // Test 2
        vector<vector<int>> flowers = {{1,10},{3,3}};
        vector<int> people = {3,3,2};
        vector<int> expected = {2,2,1};
        check<vector<int>>(2, sol.fullBloomFlowers(flowers, people), expected);
    }
    summary();
    return 0;
}
