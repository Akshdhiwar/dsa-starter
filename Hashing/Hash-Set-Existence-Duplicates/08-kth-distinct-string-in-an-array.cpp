/*
 * Kth Distinct String in an Array
 * https://leetcode.com/problems/kth-distinct-string-in-an-array/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   A distinct string is a string that is present only once in an array. Given an array of
 *   strings arr and an integer k, return the k-th distinct string present in arr. If there are
 *   fewer than k distinct strings, return an empty string "".
 *
 * Example 1:
 *   Input:  arr = ["d","b","c","b","c","a"], k = 2
 *   Output: "a"
 *
 * Example 2:
 *   Input:  arr = ["aaa","aa","a"], k = 1
 *   Output: "aaa"
 *
 * Example 3:
 *   Input:  arr = ["a","b","a"], k = 3
 *   Output: ""
 *
 * Constraints:
 *   1 <= k <= arr.length <= 1000, 1 <= arr[i].length <= 5, lowercase letters only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> arr = {"d","b","c","b","c","a"};
        int k = 2;
        string expected = "a";
        check<string>(1, sol.kthDistinct(arr, k), expected);
    }
    {  // Test 2
        vector<string> arr = {"aaa","aa","a"};
        int k = 1;
        string expected = "aaa";
        check<string>(2, sol.kthDistinct(arr, k), expected);
    }
    {  // Test 3
        vector<string> arr = {"a","b","a"};
        int k = 3;
        string expected = "";
        check<string>(3, sol.kthDistinct(arr, k), expected);
    }
    summary();
    return 0;
}
