/*
 * Merge Strings Alternately
 * https://leetcode.com/problems/merge-strings-alternately/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * Problem:
 *   Merge two strings by adding letters in alternating order, starting with word1. If a string
 *   is longer, append the additional letters onto the end of the merged string.
 *
 * Example 1:
 *   Input:  word1 = "abc", word2 = "pqr"
 *   Output: "apbqcr"
 *
 * Example 2:
 *   Input:  word1 = "ab", word2 = "pqrs"
 *   Output: "apbqrs"
 *
 * Example 3:
 *   Input:  word1 = "abcd", word2 = "pq"
 *   Output: "apbqcd"
 *
 * Constraints:
 *   1 <= word1.length, word2.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string word1 = "abc";
        string word2 = "pqr";
        string expected = "apbqcr";
        check<string>(1, sol.mergeAlternately(word1, word2), expected);
    }
    {  // Test 2
        string word1 = "ab";
        string word2 = "pqrs";
        string expected = "apbqrs";
        check<string>(2, sol.mergeAlternately(word1, word2), expected);
    }
    {  // Test 3
        string word1 = "abcd";
        string word2 = "pq";
        string expected = "apbqcd";
        check<string>(3, sol.mergeAlternately(word1, word2), expected);
    }
    summary();
    return 0;
}
