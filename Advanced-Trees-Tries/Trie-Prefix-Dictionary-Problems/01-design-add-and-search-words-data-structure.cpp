/*
 * Design Add And Search Words Data Structure
 * https://leetcode.com/problems/design-add-and-search-words-data-structure/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Prefix & Dictionary Problems
 *
 * Problem:
 *   Design WordDictionary: void addWord(word) adds a word; bool search(word) returns true if
 *   any added word matches word, where '.' can match any one letter.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= word.length <= 25, addWord words are lowercase letters, search words contain
 *   lowercase letters or '.', at most 2 dots in search words, at most 10^4 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
public:
    WordDictionary() {
        // TODO: initialize your data structure here
    }

    void addWord(string word) {
        // TODO
    }

    bool search(string word) {
        // TODO
        return false;
    }
};

#include "../../_include/harness.h"

// ---------------- Test cases ----------------

int main() {
    {  // Test 1
        WordDictionary wd;
        wd.addWord("bad");
        wd.addWord("dad");
        wd.addWord("mad");
        check<bool>(1, wd.search("pad"), false);
        check<bool>(2, wd.search("bad"), true);
        check<bool>(3, wd.search(".ad"), true);
        check<bool>(4, wd.search("b.."), true);
    }
    {  // Test 2
        WordDictionary wd;
        check<bool>(5, wd.search("a"), false);
        wd.addWord("a");
        check<bool>(6, wd.search("."), true);
        check<bool>(7, wd.search(".."), false);
    }
    summary();
    return 0;
}
