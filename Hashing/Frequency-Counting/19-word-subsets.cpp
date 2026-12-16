/*
 * Word Subsets
 * https://leetcode.com/problems/word-subsets/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   A string b is a subset of string a if every letter in b occurs in a including
 *   multiplicity. A string a from words1 is universal if for every string b in words2, b is a
 *   subset of a. Return an array of all the universal strings in words1 in any order.
 *
 * Example 1:
 *   Input:  words1 = ["amazon","apple","facebook","google","leetcode"], words2 = ["e","o"]
 *   Output: ["facebook","google","leetcode"]
 *
 * Example 2:
 *   Input:  words1 = ["amazon","apple","facebook","google","leetcode"], words2 = ["lc","eo"]
 *   Output: ["leetcode"]
 *
 * Example 3:
 *   Input:  words1 = ["acaac","cccbb","aacbb","caacc","bcbbb"], words2 = ["c","cc","b"]
 *   Output: ["cccbb"]
 *
 * Constraints:
 *   1 <= words1.length, words2.length <= 10^4, 1 <= words1[i].length, words2[i].length <= 10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> wordSubsets(vector<string>& words1, vector<string>& words2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words1 = {"amazon","apple","facebook","google","leetcode"};
        vector<string> words2 = {"e","o"};
        vector<string> expected = {"facebook","google","leetcode"};
        check<vector<string>>(1, sol.wordSubsets(words1, words2), expected, true);
    }
    {  // Test 2
        vector<string> words1 = {"amazon","apple","facebook","google","leetcode"};
        vector<string> words2 = {"lc","eo"};
        vector<string> expected = {"leetcode"};
        check<vector<string>>(2, sol.wordSubsets(words1, words2), expected, true);
    }
    {  // Test 3
        vector<string> words1 = {"acaac","cccbb","aacbb","caacc","bcbbb"};
        vector<string> words2 = {"c","cc","b"};
        vector<string> expected = {"cccbb"};
        check<vector<string>>(3, sol.wordSubsets(words1, words2), expected, true);
    }
    summary();
    return 0;
}
