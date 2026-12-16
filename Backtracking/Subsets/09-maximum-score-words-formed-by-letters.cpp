/*
 * Maximum Score Words Formed By Letters
 * https://leetcode.com/problems/maximum-score-words-formed-by-letters/
 * Topic: Backtracking  >  Pattern: Subsets
 *
 * Problem:
 *   Given a list of words, a multiset of available letters and score[i] = score of letter
 *   'a'+i, return the maximum score of any valid set of words formed using the letters (each
 *   word at most once, each letter at most as many times as available).
 *
 * Example 1:
 *   Input:  words = ["dog","cat","dad","good"], letters =
 *           ['a','a','c','d','d','d','g','o','o'], score =
 *           [1,0,9,5,0,0,3,0,0,0,0,0,0,0,2,0,0,0,0,0,0,0,0,0,0,0]
 *   Output: 23
 *
 * Example 2:
 *   Input:  words = ["xxxz","ax","bx","cx"], letters = ['z','a','b','c','x','x','x'], score =
 *           [4,4,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,5,0,10]
 *   Output: 27
 *
 * Example 3:
 *   Input:  words = ["leetcode"], letters = ['l','e','t','c','o','d'], score =
 *           [0,0,1,1,1,0,0,0,0,0,0,1,0,0,1,0,0,0,0,1,0,0,0,0,0,0]
 *   Output: 0
 *
 * Constraints:
 *   1 <= words.length <= 14, 1 <= words[i].length <= 15, 1 <= letters.length <= 100,
 *   score.length == 26, 0 <= score[i] <= 10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"dog","cat","dad","good"};
        vector<char> letters = {'a','a','c','d','d','d','g','o','o'};
        vector<int> score = {1,0,9,5,0,0,3,0,0,0,0,0,0,0,2,0,0,0,0,0,0,0,0,0,0,0};
        int expected = 23;
        check<int>(1, sol.maxScoreWords(words, letters, score), expected);
    }
    {  // Test 2
        vector<string> words = {"xxxz","ax","bx","cx"};
        vector<char> letters = {'z','a','b','c','x','x','x'};
        vector<int> score = {4,4,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,5,0,10};
        int expected = 27;
        check<int>(2, sol.maxScoreWords(words, letters, score), expected);
    }
    {  // Test 3
        vector<string> words = {"leetcode"};
        vector<char> letters = {'l','e','t','c','o','d'};
        vector<int> score = {0,0,1,1,1,0,0,0,0,0,0,1,0,0,1,0,0,0,0,1,0,0,0,0,0,0};
        int expected = 0;
        check<int>(3, sol.maxScoreWords(words, letters, score), expected);
    }
    summary();
    return 0;
}
