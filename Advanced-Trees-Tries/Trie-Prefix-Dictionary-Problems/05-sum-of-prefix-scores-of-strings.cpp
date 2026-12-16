/*
 * Sum of Prefix Scores of Strings
 * https://leetcode.com/problems/sum-of-prefix-scores-of-strings/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Prefix & Dictionary Problems
 *
 * Problem:
 *   The score of a string is the number of strings in words that have it as a prefix. Return
 *   an array answer where answer[i] is the sum of scores of every non-empty prefix of
 *   words[i].
 *
 * Example 1:
 *   Input:  words = ["abc","ab","bc","b"]
 *   Output: [5,4,3,2]
 *
 * Example 2:
 *   Input:  words = ["abcd"]
 *   Output: [4]
 *
 * Constraints:
 *   1 <= words.length <= 1000, 1 <= words[i].length <= 1000, lowercase letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sumPrefixScores(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"abc","ab","bc","b"};
        vector<int> expected = {5,4,3,2};
        check<vector<int>>(1, sol.sumPrefixScores(words), expected);
    }
    {  // Test 2
        vector<string> words = {"abcd"};
        vector<int> expected = {4};
        check<vector<int>>(2, sol.sumPrefixScores(words), expected);
    }
    summary();
    return 0;
}
