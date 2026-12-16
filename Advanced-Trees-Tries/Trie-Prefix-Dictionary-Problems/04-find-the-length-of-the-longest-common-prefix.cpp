/*
 * Find the Length of the Longest Common Prefix
 * https://leetcode.com/problems/find-the-length-of-the-longest-common-prefix/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Prefix & Dictionary Problems
 *
 * Problem:
 *   A prefix of a positive integer is any number formed by its leading digits (e.g. 123 is a
 *   prefix of 12345). Return the length of the longest common prefix among all pairs (x, y)
 *   with x in arr1 and y in arr2, or 0 if none.
 *
 * Example 1:
 *   Input:  arr1 = [1,10,100], arr2 = [1000]
 *   Output: 3
 *
 * Example 2:
 *   Input:  arr1 = [1,2,3], arr2 = [4,4,4]
 *   Output: 0
 *
 * Constraints:
 *   1 <= arr1.length, arr2.length <= 5*10^4, 1 <= arr1[i], arr2[i] <= 10^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr1 = {1,10,100};
        vector<int> arr2 = {1000};
        int expected = 3;
        check<int>(1, sol.longestCommonPrefix(arr1, arr2), expected);
    }
    {  // Test 2
        vector<int> arr1 = {1,2,3};
        vector<int> arr2 = {4,4,4};
        int expected = 0;
        check<int>(2, sol.longestCommonPrefix(arr1, arr2), expected);
    }
    summary();
    return 0;
}
