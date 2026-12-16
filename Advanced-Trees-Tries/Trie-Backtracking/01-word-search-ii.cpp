/*
 * Word Search II
 * https://leetcode.com/problems/word-search-ii/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie + Backtracking
 *
 * Problem:
 *   Given an m x n board of characters and a list of strings words, return all words on the
 *   board. Each word must be built from sequentially adjacent (horizontal/vertical) cells, and
 *   a cell may not be used more than once in a word.
 *
 * Example 1:
 *   Input:  board = [['o','a','a','n'],['e','t','a','e'],['i','h','k','r'],['i','f','l','v']],
 *           words = ["oath","pea","eat","rain"]
 *   Output: ["eat","oath"]
 *
 * Example 2:
 *   Input:  board = [['a','b'],['c','d']], words = ["abcb"]
 *   Output: []
 *
 * Constraints:
 *   1 <= m, n <= 12, 1 <= words.length <= 3*10^4, 1 <= words[i].length <= 10, words are
 *   unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<char>> board = {{'o','a','a','n'},{'e','t','a','e'},{'i','h','k','r'},{'i','f','l','v'}};
        vector<string> words = {"oath","pea","eat","rain"};
        vector<string> expected = {"eat","oath"};
        check<vector<string>>(1, sol.findWords(board, words), expected, true);
    }
    {  // Test 2
        vector<vector<char>> board = {{'a','b'},{'c','d'}};
        vector<string> words = {"abcb"};
        vector<string> expected = {};
        check<vector<string>>(2, sol.findWords(board, words), expected, true);
    }
    summary();
    return 0;
}
