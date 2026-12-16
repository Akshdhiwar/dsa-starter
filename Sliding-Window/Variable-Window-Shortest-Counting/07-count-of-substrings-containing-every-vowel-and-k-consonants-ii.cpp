/*
 * Count of Substrings Containing Every Vowel and K Consonants II
 * https://leetcode.com/problems/count-of-substrings-containing-every-vowel-and-k-consonants-ii/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Problem:
 *   Return the total number of substrings of word that contain every vowel
 *   ('a','e','i','o','u') at least once and exactly k consonants.
 *
 * Example 1:
 *   Input:  word = "aeioqq", k = 1
 *   Output: 0
 *
 * Example 2:
 *   Input:  word = "aeiou", k = 0
 *   Output: 1
 *
 * Example 3:
 *   Input:  word = "ieaouqqieaouqq", k = 1
 *   Output: 3
 *
 * Constraints:
 *   5 <= word.length <= 2*10^5, word is lowercase letters, 0 <= k <= word.length - 5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countOfSubstrings(string word, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string word = "aeioqq";
        int k = 1;
        long long expected = 0;
        check<long long>(1, sol.countOfSubstrings(word, k), expected);
    }
    {  // Test 2
        string word = "aeiou";
        int k = 0;
        long long expected = 1;
        check<long long>(2, sol.countOfSubstrings(word, k), expected);
    }
    {  // Test 3
        string word = "ieaouqqieaouqq";
        int k = 1;
        long long expected = 3;
        check<long long>(3, sol.countOfSubstrings(word, k), expected);
    }
    summary();
    return 0;
}
