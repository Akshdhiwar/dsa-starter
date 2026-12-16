/*
 * Word Ladder II
 * https://leetcode.com/problems/word-ladder-ii/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   Same transformation rules as Word Ladder, but return ALL shortest transformation sequences
 *   from beginWord to endWord (as lists of words), in any order. Return an empty list if there
 *   is none.
 *
 * Example 1:
 *   Input:  beginWord = "hit", endWord = "cog", wordList =
 *           ["hot","dot","dog","lot","log","cog"]
 *   Output: [["hit","hot","dot","dog","cog"],["hit","hot","lot","log","cog"]]
 *
 * Example 2:
 *   Input:  beginWord = "hit", endWord = "cog", wordList = ["hot","dot","dog","lot","log"]
 *   Output: []
 *
 * Example 3:
 *   Input:  beginWord = "a", endWord = "c", wordList = ["a","b","c"]
 *   Output: [["a","c"]]
 *
 * Constraints:
 *   1 <= beginWord.length <= 5, endWord.length == beginWord.length, 1 <= wordList.length <=
 *   500, words are lowercase and unique in wordList, the sum of all shortest sequences'
 *   lengths does not exceed 10^5.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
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
        vector<vector<string>> expected = {{"hit","hot","dot","dog","cog"},{"hit","hot","lot","log","cog"}};
        check<vector<vector<string>>>(1, sol.findLadders(beginWord, endWord, wordList), expected, true);
    }
    {  // Test 2
        string beginWord = "hit";
        string endWord = "cog";
        vector<string> wordList = {"hot","dot","dog","lot","log"};
        vector<vector<string>> expected = {};
        check<vector<vector<string>>>(2, sol.findLadders(beginWord, endWord, wordList), expected, true);
    }
    {  // Test 3
        string beginWord = "a";
        string endWord = "c";
        vector<string> wordList = {"a","b","c"};
        vector<vector<string>> expected = {{"a","c"}};
        check<vector<vector<string>>>(3, sol.findLadders(beginWord, endWord, wordList), expected, true);
    }
    summary();
    return 0;
}
