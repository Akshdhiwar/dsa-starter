/*
 * Count Prefix and Suffix Pairs I
 * https://leetcode.com/problems/count-prefix-and-suffix-pairs-i/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Basics
 *
 * Problem:
 *   isPrefixAndSuffix(str1, str2) is true if str1 is both a prefix and a suffix of str2.
 *   Return the number of index pairs (i, j) with i < j such that isPrefixAndSuffix(words[i],
 *   words[j]) is true.
 *
 * Example 1:
 *   Input:  words = ["a","aba","ababa","aa"]
 *   Output: 4
 *
 * Example 2:
 *   Input:  words = ["pa","papa","ma","mama"]
 *   Output: 2
 *
 * Example 3:
 *   Input:  words = ["abab","ab"]
 *   Output: 0
 *
 * Constraints:
 *   1 <= words.length <= 50, 1 <= words[i].length <= 10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPrefixSuffixPairs(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"a","aba","ababa","aa"};
        int expected = 4;
        check<int>(1, sol.countPrefixSuffixPairs(words), expected);
    }
    {  // Test 2
        vector<string> words = {"pa","papa","ma","mama"};
        int expected = 2;
        check<int>(2, sol.countPrefixSuffixPairs(words), expected);
    }
    {  // Test 3
        vector<string> words = {"abab","ab"};
        int expected = 0;
        check<int>(3, sol.countPrefixSuffixPairs(words), expected);
    }
    summary();
    return 0;
}
