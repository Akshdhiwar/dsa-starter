/*
 * Find Words That Can Be Formed by Characters
 * https://leetcode.com/problems/find-words-that-can-be-formed-by-characters/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   You are given an array of strings words and a string chars. A string is good if it can be
 *   formed by characters from chars (each character can only be used once). Return the sum of
 *   lengths of all good strings in words.
 *
 * Example 1:
 *   Input:  words = ["cat","bt","hat","tree"], chars = "atach"
 *   Output: 6
 *
 * Example 2:
 *   Input:  words = ["hello","world","leetcode"], chars = "welldonehoneyr"
 *   Output: 10
 *
 * Constraints:
 *   1 <= words.length <= 1000, 1 <= words[i].length, chars.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"cat","bt","hat","tree"};
        string chars = "atach";
        int expected = 6;
        check<int>(1, sol.countCharacters(words, chars), expected);
    }
    {  // Test 2
        vector<string> words = {"hello","world","leetcode"};
        string chars = "welldonehoneyr";
        int expected = 10;
        check<int>(2, sol.countCharacters(words, chars), expected);
    }
    summary();
    return 0;
}
