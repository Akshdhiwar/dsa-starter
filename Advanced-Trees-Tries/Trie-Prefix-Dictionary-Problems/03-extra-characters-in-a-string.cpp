/*
 * Extra Characters in a String
 * https://leetcode.com/problems/extra-characters-in-a-string/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Prefix & Dictionary Problems
 *
 * Problem:
 *   Break s into one or more non-overlapping substrings such that each substring is present in
 *   dictionary. Some characters may be left over. Return the minimum number of extra
 *   characters left over.
 *
 * Example 1:
 *   Input:  s = "leetscode", dictionary = ["leet","code","leetcode"]
 *   Output: 1
 *
 * Example 2:
 *   Input:  s = "sayhelloworld", dictionary = ["hello","world"]
 *   Output: 3
 *
 * Constraints:
 *   1 <= s.length <= 50, 1 <= dictionary.length <= 50, words are distinct lowercase strings.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minExtraChar(string s, vector<string>& dictionary) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "leetscode";
        vector<string> dictionary = {"leet","code","leetcode"};
        int expected = 1;
        check<int>(1, sol.minExtraChar(s, dictionary), expected);
    }
    {  // Test 2
        string s = "sayhelloworld";
        vector<string> dictionary = {"hello","world"};
        int expected = 3;
        check<int>(2, sol.minExtraChar(s, dictionary), expected);
    }
    summary();
    return 0;
}
