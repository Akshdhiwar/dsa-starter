/*
 * Sort the People
 * https://leetcode.com/problems/sort-the-people/
 * Topic: Arrays  >  Pattern: Sorting
 *
 * Problem:
 *   Given names and distinct heights, return the names sorted in descending order by the
 *   people's heights.
 *
 * Example 1:
 *   Input:  names = ["Mary","John","Emma"], heights = [180,165,170]
 *   Output: ["Mary","Emma","John"]
 *
 * Example 2:
 *   Input:  names = ["Alice","Bob","Bob"], heights = [155,185,150]
 *   Output: ["Bob","Alice","Bob"]
 *
 * Constraints:
 *   n == names.length == heights.length, 1 <= n <= 10^3, all heights distinct
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> names = {"Mary","John","Emma"};
        vector<int> heights = {180,165,170};
        vector<string> expected = {"Mary","Emma","John"};
        check<vector<string>>(1, sol.sortPeople(names, heights), expected);
    }
    {  // Test 2
        vector<string> names = {"Alice","Bob","Bob"};
        vector<int> heights = {155,185,150};
        vector<string> expected = {"Bob","Alice","Bob"};
        check<vector<string>>(2, sol.sortPeople(names, heights), expected);
    }
    summary();
    return 0;
}
