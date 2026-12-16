/*
 * Search Suggestions System
 * https://leetcode.com/problems/search-suggestions-system/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * Problem:
 *   After each character of searchWord is typed, suggest at most three product names from
 *   products having a common prefix with it. If more than three match, return the three
 *   lexicographically smallest. Return a list of lists of suggestions after each character.
 *
 * Example 1:
 *   Input:  products = ["mobile","mouse","moneypot","monitor","mousepad"], searchWord =
 *           "mouse"
 *   Output: [["mobile","moneypot","monitor"],["mobile","moneypot","monitor"],["mouse","mousepad"],["mouse","mousepad"],["mouse","mousepad"]]
 *
 * Example 2:
 *   Input:  products = ["havana"], searchWord = "havana"
 *   Output: [["havana"],["havana"],["havana"],["havana"],["havana"],["havana"]]
 *
 * Example 3:
 *   Input:  products = ["bags","baggage","banner","box","cloths"], searchWord = "bags"
 *   Output: [["baggage","bags","banner"],["baggage","bags","banner"],["baggage","bags"],["bags"]]
 *
 * Constraints:
 *   1 <= products.length <= 1000, 1 <= searchWord.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> products = {"mobile","mouse","moneypot","monitor","mousepad"};
        string searchWord = "mouse";
        vector<vector<string>> expected = {{"mobile","moneypot","monitor"},{"mobile","moneypot","monitor"},{"mouse","mousepad"},{"mouse","mousepad"},{"mouse","mousepad"}};
        check<vector<vector<string>>>(1, sol.suggestedProducts(products, searchWord), expected);
    }
    {  // Test 2
        vector<string> products = {"havana"};
        string searchWord = "havana";
        vector<vector<string>> expected = {{"havana"},{"havana"},{"havana"},{"havana"},{"havana"},{"havana"}};
        check<vector<vector<string>>>(2, sol.suggestedProducts(products, searchWord), expected);
    }
    {  // Test 3
        vector<string> products = {"bags","baggage","banner","box","cloths"};
        string searchWord = "bags";
        vector<vector<string>> expected = {{"baggage","bags","banner"},{"baggage","bags","banner"},{"baggage","bags"},{"bags"}};
        check<vector<vector<string>>>(3, sol.suggestedProducts(products, searchWord), expected);
    }
    summary();
    return 0;
}
