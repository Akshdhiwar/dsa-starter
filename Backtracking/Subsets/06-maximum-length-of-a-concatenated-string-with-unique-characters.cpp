/*
 * Maximum Length of a Concatenated String With Unique Characters
 * https://leetcode.com/problems/maximum-length-of-a-concatenated-string-with-unique-characters/
 * Topic: Backtracking  >  Pattern: Subsets
 *
 * Problem:
 *   You are given an array of strings arr. A string s is formed by concatenating a subsequence
 *   of arr that has unique characters. Return the maximum possible length of s.
 *
 * Example 1:
 *   Input:  arr = ["un","iq","ue"]
 *   Output: 4
 *
 * Example 2:
 *   Input:  arr = ["cha","r","act","ers"]
 *   Output: 6
 *
 * Example 3:
 *   Input:  arr = ["abcdefghijklmnopqrstuvwxyz"]
 *   Output: 26
 *
 * Constraints:
 *   1 <= arr.length <= 16, 1 <= arr[i].length <= 26, arr[i] contains only lowercase letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxLength(vector<string>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> arr = {"un","iq","ue"};
        int expected = 4;
        check<int>(1, sol.maxLength(arr), expected);
    }
    {  // Test 2
        vector<string> arr = {"cha","r","act","ers"};
        int expected = 6;
        check<int>(2, sol.maxLength(arr), expected);
    }
    {  // Test 3
        vector<string> arr = {"abcdefghijklmnopqrstuvwxyz"};
        int expected = 26;
        check<int>(3, sol.maxLength(arr), expected);
    }
    summary();
    return 0;
}
