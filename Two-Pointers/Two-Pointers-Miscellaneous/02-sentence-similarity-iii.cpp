/*
 * Sentence Similarity III
 * https://leetcode.com/problems/sentence-similarity-iii/
 * Topic: Two Pointers  >  Pattern: Two Pointers — Miscellaneous
 *
 * Problem:
 *   Two sentences are similar if it is possible to insert an arbitrary sentence (possibly
 *   empty) inside one of them so that the two become equal. Return true if sentence1 and
 *   sentence2 are similar.
 *
 * Example 1:
 *   Input:  sentence1 = "My name is Haley", sentence2 = "My Haley"
 *   Output: true
 *
 * Example 2:
 *   Input:  sentence1 = "of", sentence2 = "A lot of words"
 *   Output: false
 *
 * Example 3:
 *   Input:  sentence1 = "Eating right now", sentence2 = "Eating"
 *   Output: true
 *
 * Constraints:
 *   1 <= length <= 100; sentences consist of letters and single spaces between words.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool areSentencesSimilar(string sentence1, string sentence2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string sentence1 = "My name is Haley";
        string sentence2 = "My Haley";
        bool expected = true;
        check<bool>(1, sol.areSentencesSimilar(sentence1, sentence2), expected);
    }
    {  // Test 2
        string sentence1 = "of";
        string sentence2 = "A lot of words";
        bool expected = false;
        check<bool>(2, sol.areSentencesSimilar(sentence1, sentence2), expected);
    }
    {  // Test 3
        string sentence1 = "Eating right now";
        string sentence2 = "Eating";
        bool expected = true;
        check<bool>(3, sol.areSentencesSimilar(sentence1, sentence2), expected);
    }
    summary();
    return 0;
}
