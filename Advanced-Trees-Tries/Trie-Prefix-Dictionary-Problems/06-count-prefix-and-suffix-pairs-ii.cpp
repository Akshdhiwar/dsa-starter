/*
 * Count Prefix and Suffix Pairs II
 * https://leetcode.com/problems/count-prefix-and-suffix-pairs-ii/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Prefix & Dictionary Problems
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
 *   1 <= words.length <= 10^5, 1 <= words[i].length <= 10^5, sum of lengths <= 5*10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countPrefixSuffixPairs(vector<string>& words) {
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
        long long expected = 4;
        check<long long>(1, sol.countPrefixSuffixPairs(words), expected);
    }
    {  // Test 2
        vector<string> words = {"pa","papa","ma","mama"};
        long long expected = 2;
        check<long long>(2, sol.countPrefixSuffixPairs(words), expected);
    }
    {  // Test 3
        vector<string> words = {"abab","ab"};
        long long expected = 0;
        check<long long>(3, sol.countPrefixSuffixPairs(words), expected);
    }
    summary();
    return 0;
}
