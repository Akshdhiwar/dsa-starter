/*
 * Count the Number of Consistent Strings
 * https://leetcode.com/problems/count-the-number-of-consistent-strings/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   You are given a string allowed consisting of distinct characters and an array of strings
 *   words. A string is consistent if all characters in the string appear in allowed. Return
 *   the number of consistent strings in words.
 *
 * Example 1:
 *   Input:  allowed = "ab", words = ["ad","bd","aaab","baa","badab"]
 *   Output: 2
 *
 * Example 2:
 *   Input:  allowed = "abc", words = ["a","b","c","ab","ac","bc","abc"]
 *   Output: 7
 *
 * Example 3:
 *   Input:  allowed = "cad", words = ["cc","acd","b","ba","bac","bad","ac","d"]
 *   Output: 4
 *
 * Constraints:
 *   1 <= words.length <= 10^4, 1 <= allowed.length <= 26, 1 <= words[i].length <= 10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string allowed = "ab";
        vector<string> words = {"ad","bd","aaab","baa","badab"};
        int expected = 2;
        check<int>(1, sol.countConsistentStrings(allowed, words), expected);
    }
    {  // Test 2
        string allowed = "abc";
        vector<string> words = {"a","b","c","ab","ac","bc","abc"};
        int expected = 7;
        check<int>(2, sol.countConsistentStrings(allowed, words), expected);
    }
    {  // Test 3
        string allowed = "cad";
        vector<string> words = {"cc","acd","b","ba","bac","bad","ac","d"};
        int expected = 4;
        check<int>(3, sol.countConsistentStrings(allowed, words), expected);
    }
    summary();
    return 0;
}
