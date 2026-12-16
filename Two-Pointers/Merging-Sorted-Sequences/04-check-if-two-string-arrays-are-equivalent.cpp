/*
 * Check If Two String Arrays are Equivalent
 * https://leetcode.com/problems/check-if-two-string-arrays-are-equivalent/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * Problem:
 *   Return true if the two string arrays represent the same string when their elements are
 *   concatenated in order.
 *
 * Example 1:
 *   Input:  word1 = ["ab","c"], word2 = ["a","bc"]
 *   Output: true
 *
 * Example 2:
 *   Input:  word1 = ["a","cb"], word2 = ["ab","c"]
 *   Output: false
 *
 * Example 3:
 *   Input:  word1 = ["abc","d","defg"], word2 = ["abcddefg"]
 *   Output: true
 *
 * Constraints:
 *   1 <= word1.length, word2.length <= 10^3, total length of each array <= 10^3
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> word1 = {"ab","c"};
        vector<string> word2 = {"a","bc"};
        bool expected = true;
        check<bool>(1, sol.arrayStringsAreEqual(word1, word2), expected);
    }
    {  // Test 2
        vector<string> word1 = {"a","cb"};
        vector<string> word2 = {"ab","c"};
        bool expected = false;
        check<bool>(2, sol.arrayStringsAreEqual(word1, word2), expected);
    }
    {  // Test 3
        vector<string> word1 = {"abc","d","defg"};
        vector<string> word2 = {"abcddefg"};
        bool expected = true;
        check<bool>(3, sol.arrayStringsAreEqual(word1, word2), expected);
    }
    summary();
    return 0;
}
