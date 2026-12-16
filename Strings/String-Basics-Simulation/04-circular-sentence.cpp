/*
 * Circular Sentence
 * https://leetcode.com/problems/circular-sentence/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   A sentence is circular if the last character of each word equals the first character of
 *   the next word, and the last character of the last word equals the first character of the
 *   first word. Return true if the sentence is circular.
 *
 * Example 1:
 *   Input:  sentence = "leetcode exercises sound delightful"
 *   Output: true
 *
 * Example 2:
 *   Input:  sentence = "eetcode"
 *   Output: true
 *
 * Example 3:
 *   Input:  sentence = "Leetcode is cool"
 *   Output: false
 *
 * Constraints:
 *   1 <= sentence.length <= 500, words separated by a single space.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isCircularSentence(string sentence) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string sentence = "leetcode exercises sound delightful";
        bool expected = true;
        check<bool>(1, sol.isCircularSentence(sentence), expected);
    }
    {  // Test 2
        string sentence = "eetcode";
        bool expected = true;
        check<bool>(2, sol.isCircularSentence(sentence), expected);
    }
    {  // Test 3
        string sentence = "Leetcode is cool";
        bool expected = false;
        check<bool>(3, sol.isCircularSentence(sentence), expected);
    }
    summary();
    return 0;
}
