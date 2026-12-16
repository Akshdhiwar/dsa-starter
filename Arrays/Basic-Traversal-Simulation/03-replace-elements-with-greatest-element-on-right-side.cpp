/*
 * Replace Elements With Greatest Element On Right Side
 * https://leetcode.com/problems/replace-elements-with-greatest-element-on-right-side/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Replace every element with the greatest element among the elements to its right, and the
 *   last element with -1. Return the array.
 *
 * Example 1:
 *   Input:  arr = [17,18,5,4,6,1]
 *   Output: [18,6,6,6,1,-1]
 *
 * Example 2:
 *   Input:  arr = [400]
 *   Output: [-1]
 *
 * Constraints:
 *   1 <= arr.length <= 10^4, 1 <= arr[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {17,18,5,4,6,1};
        vector<int> expected = {18,6,6,6,1,-1};
        check<vector<int>>(1, sol.replaceElements(arr), expected);
    }
    {  // Test 2
        vector<int> arr = {400};
        vector<int> expected = {-1};
        check<vector<int>>(2, sol.replaceElements(arr), expected);
    }
    summary();
    return 0;
}
