/*
 * Uncommon Words from Two Sentences
 * https://leetcode.com/problems/uncommon-words-from-two-sentences/
 * Topic: Hashing  >  Pattern: Hash Map — Complement Lookup
 *
 * Problem:
 *   A sentence is a string of single-space separated words. A word is uncommon if it appears
 *   exactly once in one of the sentences, and does not appear in the other sentence. Return a
 *   list of all the uncommon words in any order.
 *
 * Example 1:
 *   Input:  s1 = "this apple is sweet", s2 = "this apple is sour"
 *   Output: ["sweet","sour"]
 *
 * Example 2:
 *   Input:  s1 = "apple apple", s2 = "banana"
 *   Output: ["banana"]
 *
 * Constraints:
 *   1 <= s1.length, s2.length <= 200, words are lowercase letters separated by single spaces
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s1 = "this apple is sweet";
        string s2 = "this apple is sour";
        vector<string> expected = {"sweet","sour"};
        check<vector<string>>(1, sol.uncommonFromSentences(s1, s2), expected, true);
    }
    {  // Test 2
        string s1 = "apple apple";
        string s2 = "banana";
        vector<string> expected = {"banana"};
        check<vector<string>>(2, sol.uncommonFromSentences(s1, s2), expected, true);
    }
    summary();
    return 0;
}
