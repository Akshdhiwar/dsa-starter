/*
 * Implement Trie Prefix Tree
 * https://leetcode.com/problems/implement-trie-prefix-tree/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Basics
 *
 * Problem:
 *   Implement the Trie class: Trie() initializes the trie; void insert(string word) inserts
 *   word; bool search(string word) returns true if word is in the trie; bool startsWith(string
 *   prefix) returns true if some inserted word has the prefix.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= word.length, prefix.length <= 2000, lowercase letters, at most 3*10^4 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class Trie {
public:
    Trie() {
        // TODO: initialize your data structure here
    }

    void insert(string word) {
        // TODO
    }

    bool search(string word) {
        // TODO
        return false;
    }

    bool startsWith(string prefix) {
        // TODO
        return false;
    }
};

#include "../../_include/harness.h"

// ---------------- Test cases ----------------

int main() {
    {  // Test 1
        Trie trie;
        trie.insert("apple");
        check<bool>(1, trie.search("apple"), true);
        check<bool>(2, trie.search("app"), false);
        check<bool>(3, trie.startsWith("app"), true);
        trie.insert("app");
        check<bool>(4, trie.search("app"), true);
    }
    {  // Test 2
        Trie trie;
        check<bool>(5, trie.startsWith("a"), false);
        trie.insert("a");
        check<bool>(6, trie.search("a"), true);
        check<bool>(7, trie.startsWith("b"), false);
    }
    summary();
    return 0;
}
