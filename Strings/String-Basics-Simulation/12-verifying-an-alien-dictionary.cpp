/*
 * Verifying An Alien Dictionary
 * https://leetcode.com/problems/verifying-an-alien-dictionary/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   In an alien language the alphabet is a permutation of lowercase letters given by order.
 *   Return true if and only if the given words are sorted lexicographically in this alien
 *   language.
 *
 * Example 1:
 *   Input:  words = ["hello","leetcode"], order = "hlabcdefgijkmnopqrstuvwxyz"
 *   Output: true
 *
 * Example 2:
 *   Input:  words = ["word","world","row"], order = "worldabcefghijkmnpqstuvxyz"
 *   Output: false
 *
 * Example 3:
 *   Input:  words = ["apple","app"], order = "abcdefghijklmnopqrstuvwxyz"
 *   Output: false
 *
 * Constraints:
 *   1 <= words.length <= 100, 1 <= words[i].length <= 20, order.length == 26
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"hello","leetcode"};
        string order = "hlabcdefgijkmnopqrstuvwxyz";
        bool expected = true;
        check<bool>(1, sol.isAlienSorted(words, order), expected);
    }
    {  // Test 2
        vector<string> words = {"word","world","row"};
        string order = "worldabcefghijkmnpqstuvxyz";
        bool expected = false;
        check<bool>(2, sol.isAlienSorted(words, order), expected);
    }
    {  // Test 3
        vector<string> words = {"apple","app"};
        string order = "abcdefghijklmnopqrstuvwxyz";
        bool expected = false;
        check<bool>(3, sol.isAlienSorted(words, order), expected);
    }
    summary();
    return 0;
}
