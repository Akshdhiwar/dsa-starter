/*
 * Count Vowel Strings in Ranges
 * https://leetcode.com/problems/count-vowel-strings-in-ranges/
 * Topic: Arrays  >  Pattern: Prefix / Suffix
 *
 * Problem:
 *   For each query [l, r], count the strings in words[l..r] that start and end with a vowel
 *   (a, e, i, o, u). Return an array with the answer to each query.
 *
 * Example 1:
 *   Input:  words = ["aba","bcb","ece","aa","e"], queries = [[0,2],[1,4],[1,1]]
 *   Output: [2,3,0]
 *
 * Example 2:
 *   Input:  words = ["a","e","i"], queries = [[0,2],[0,1],[2,2]]
 *   Output: [3,2,1]
 *
 * Constraints:
 *   1 <= words.length, queries.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"aba","bcb","ece","aa","e"};
        vector<vector<int>> queries = {{0,2},{1,4},{1,1}};
        vector<int> expected = {2,3,0};
        check<vector<int>>(1, sol.vowelStrings(words, queries), expected);
    }
    {  // Test 2
        vector<string> words = {"a","e","i"};
        vector<vector<int>> queries = {{0,2},{0,1},{2,2}};
        vector<int> expected = {3,2,1};
        check<vector<int>>(2, sol.vowelStrings(words, queries), expected);
    }
    summary();
    return 0;
}
