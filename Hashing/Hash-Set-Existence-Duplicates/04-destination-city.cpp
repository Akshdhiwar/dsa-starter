/*
 * Destination City
 * https://leetcode.com/problems/destination-city/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   You are given the array paths, where paths[i] = [cityA_i, cityB_i] means there exists a
 *   direct path going from cityA_i to cityB_i. Return the destination city, that is, the city
 *   without any path outgoing to another city. The graph is guaranteed to form a line without
 *   loops.
 *
 * Example 1:
 *   Input:  paths = [["London","New York"],["New York","Lima"],["Lima","Sao Paulo"]]
 *   Output: "Sao Paulo"
 *
 * Example 2:
 *   Input:  paths = [["B","C"],["D","B"],["C","A"]]
 *   Output: "A"
 *
 * Example 3:
 *   Input:  paths = [["A","Z"]]
 *   Output: "Z"
 *
 * Constraints:
 *   1 <= paths.length <= 100, paths[i].length == 2
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<string>> paths = {{"London","New York"},{"New York","Lima"},{"Lima","Sao Paulo"}};
        string expected = "Sao Paulo";
        check<string>(1, sol.destCity(paths), expected);
    }
    {  // Test 2
        vector<vector<string>> paths = {{"B","C"},{"D","B"},{"C","A"}};
        string expected = "A";
        check<string>(2, sol.destCity(paths), expected);
    }
    {  // Test 3
        vector<vector<string>> paths = {{"A","Z"}};
        string expected = "Z";
        check<string>(3, sol.destCity(paths), expected);
    }
    summary();
    return 0;
}
