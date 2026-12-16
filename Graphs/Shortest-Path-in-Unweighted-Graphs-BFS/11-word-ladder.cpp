/*
 * Word Ladder
 * https://leetcode.com/problems/word-ladder/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   A transformation sequence from beginWord to endWord changes one letter at a time, and
 *   every intermediate word must be in wordList. Return the number of words in the shortest
 *   such sequence (including beginWord and endWord), or 0 if none exists.
 *
 * Example 1:
 *   Input:  beginWord = "hit", endWord = "cog", wordList =
 *           ["hot","dot","dog","lot","log","cog"]
 *   Output: 5
 *
 * Example 2:
 *   Input:  beginWord = "hit", endWord = "cog", wordList = ["hot","dot","dog","lot","log"]
 *   Output: 0
 *
 * Constraints:
 *   1 <= beginWord.length <= 10, endWord.length == beginWord.length, 1 <= wordList.length <=
 *   5000, all words lowercase and distinct in wordList, beginWord != endWord.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string beginWord = "hit";
        string endWord = "cog";
        vector<string> wordList = {"hot","dot","dog","lot","log","cog"};
        int expected = 5;
        check<int>(1, sol.ladderLength(beginWord, endWord, wordList), expected);
    }
    {  // Test 2
        string beginWord = "hit";
        string endWord = "cog";
        vector<string> wordList = {"hot","dot","dog","lot","log"};
        int expected = 0;
        check<int>(2, sol.ladderLength(beginWord, endWord, wordList), expected);
    }
    summary();
    return 0;
}
