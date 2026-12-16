/*
 * Counting Words With a Given Prefix
 * https://leetcode.com/problems/counting-words-with-a-given-prefix/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Basics
 *
 * Problem:
 *   You are given an array of strings words and a string pref. Return the number of strings in
 *   words that contain pref as a prefix.
 *
 * Example 1:
 *   Input:  words = ["pay","attention","practice","attend"], pref = "at"
 *   Output: 2
 *
 * Example 2:
 *   Input:  words = ["leetcode","win","loops","success"], pref = "code"
 *   Output: 0
 *
 * Constraints:
 *   1 <= words.length <= 100, 1 <= words[i].length, pref.length <= 100, lowercase letters
 *   only.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"pay","attention","practice","attend"};
        string pref = "at";
        int expected = 2;
        check<int>(1, sol.prefixCount(words, pref), expected);
    }
    {  // Test 2
        vector<string> words = {"leetcode","win","loops","success"};
        string pref = "code";
        int expected = 0;
        check<int>(2, sol.prefixCount(words, pref), expected);
    }
    summary();
    return 0;
}
