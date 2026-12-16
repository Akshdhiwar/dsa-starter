/*
 * Redistribute Characters to Make All Strings Equal
 * https://leetcode.com/problems/redistribute-characters-to-make-all-strings-equal/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   You are given an array of strings words. In one operation, pick two distinct indices i and
 *   j, move any character from words[i] to any position in words[j]. Return true if you can
 *   make every string in words equal using any number of operations, and false otherwise.
 *
 * Example 1:
 *   Input:  words = ["abc","aabc","bc"]
 *   Output: true
 *
 * Example 2:
 *   Input:  words = ["ab","a"]
 *   Output: false
 *
 * Constraints:
 *   1 <= words.length <= 100, 1 <= words[i].length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool makeEqual(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"abc","aabc","bc"};
        bool expected = true;
        check<bool>(1, sol.makeEqual(words), expected);
    }
    {  // Test 2
        vector<string> words = {"ab","a"};
        bool expected = false;
        check<bool>(2, sol.makeEqual(words), expected);
    }
    summary();
    return 0;
}
