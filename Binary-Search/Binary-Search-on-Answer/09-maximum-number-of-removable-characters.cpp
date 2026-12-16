/*
 * Maximum Number of Removable Characters
 * https://leetcode.com/problems/maximum-number-of-removable-characters/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   p is a subsequence of s. Find the largest k such that after removing the characters of s
 *   at indices removable[0..k-1], p is still a subsequence of s. Return that maximum k.
 *
 * Example 1:
 *   Input:  s = "abcacb", p = "ab", removable = [3,1,0]
 *   Output: 2
 *
 * Example 2:
 *   Input:  s = "abcbddddd", p = "abcd", removable = [3,2,1,4,5,6]
 *   Output: 1
 *
 * Example 3:
 *   Input:  s = "abcab", p = "abc", removable = [0,1,2,3,4]
 *   Output: 0
 *
 * Constraints:
 *   1 <= p.length <= s.length <= 10^5, removable is a set of distinct indices
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumRemovals(string s, string p, vector<int>& removable) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abcacb";
        string p = "ab";
        vector<int> removable = {3,1,0};
        int expected = 2;
        check<int>(1, sol.maximumRemovals(s, p, removable), expected);
    }
    {  // Test 2
        string s = "abcbddddd";
        string p = "abcd";
        vector<int> removable = {3,2,1,4,5,6};
        int expected = 1;
        check<int>(2, sol.maximumRemovals(s, p, removable), expected);
    }
    {  // Test 3
        string s = "abcab";
        string p = "abc";
        vector<int> removable = {0,1,2,3,4};
        int expected = 0;
        check<int>(3, sol.maximumRemovals(s, p, removable), expected);
    }
    summary();
    return 0;
}
