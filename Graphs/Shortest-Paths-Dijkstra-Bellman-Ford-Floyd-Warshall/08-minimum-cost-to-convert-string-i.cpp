/*
 * Minimum Cost to Convert String I
 * https://leetcode.com/problems/minimum-cost-to-convert-string-i/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   Strings source and target have equal length. You may change a character original[i] to
 *   changed[i] at cost[i] any number of times. Return the minimum total cost to convert source
 *   to target, or -1 if impossible.
 *
 * Example 1:
 *   Input:  source = "abcd", target = "acbe", original = ['a','b','c','c','e','d'], changed =
 *           ['b','c','b','e','b','e'], cost = [2,5,5,1,2,20]
 *   Output: 28
 *
 * Example 2:
 *   Input:  source = "aaaa", target = "bbbb", original = ['a','c'], changed = ['c','b'], cost
 *           = [1,2]
 *   Output: 12
 *
 * Example 3:
 *   Input:  source = "abcd", target = "abce", original = ['a'], changed = ['e'], cost =
 *           [10000]
 *   Output: -1
 *
 * Constraints:
 *   1 <= source.length <= 10^5, lowercase letters only.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string source = "abcd";
        string target = "acbe";
        vector<char> original = {'a','b','c','c','e','d'};
        vector<char> changed = {'b','c','b','e','b','e'};
        vector<int> cost = {2,5,5,1,2,20};
        long long expected = 28;
        check<long long>(1, sol.minimumCost(source, target, original, changed, cost), expected);
    }
    {  // Test 2
        string source = "aaaa";
        string target = "bbbb";
        vector<char> original = {'a','c'};
        vector<char> changed = {'c','b'};
        vector<int> cost = {1,2};
        long long expected = 12;
        check<long long>(2, sol.minimumCost(source, target, original, changed, cost), expected);
    }
    {  // Test 3
        string source = "abcd";
        string target = "abce";
        vector<char> original = {'a'};
        vector<char> changed = {'e'};
        vector<int> cost = {10000};
        long long expected = -1;
        check<long long>(3, sol.minimumCost(source, target, original, changed, cost), expected);
    }
    summary();
    return 0;
}
