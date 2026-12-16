/*
 * Assign Cookies
 * https://leetcode.com/problems/assign-cookies/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   Child i has greed factor g[i]; cookie j has size s[j]. A cookie j can satisfy child i if
 *   s[j] >= g[i]. Each child gets at most one cookie. Return the maximum number of content
 *   children.
 *
 * Example 1:
 *   Input:  g = [1,2,3], s = [1,1]
 *   Output: 1
 *
 * Example 2:
 *   Input:  g = [1,2], s = [1,2,3]
 *   Output: 2
 *
 * Constraints:
 *   1 <= g.length <= 3*10^4, 0 <= s.length <= 3*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> g = {1,2,3};
        vector<int> s = {1,1};
        int expected = 1;
        check<int>(1, sol.findContentChildren(g, s), expected);
    }
    {  // Test 2
        vector<int> g = {1,2};
        vector<int> s = {1,2,3};
        int expected = 2;
        check<int>(2, sol.findContentChildren(g, s), expected);
    }
    summary();
    return 0;
}
