/*
 * String Matching in an Array
 * https://leetcode.com/problems/string-matching-in-an-array/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   Return all strings in words that are a substring of another word in words. You may return
 *   the answer in any order.
 *
 * Example 1:
 *   Input:  words = ["mass","as","hero","superhero"]
 *   Output: ["as","hero"]
 *
 * Example 2:
 *   Input:  words = ["leetcode","et","code"]
 *   Output: ["et","code"]
 *
 * Example 3:
 *   Input:  words = ["blue","green","bu"]
 *   Output: []
 *
 * Constraints:
 *   1 <= words.length <= 100, 1 <= words[i].length <= 30, all strings unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> stringMatching(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"mass","as","hero","superhero"};
        vector<string> expected = {"as","hero"};
        check<vector<string>>(1, sol.stringMatching(words), expected, true);
    }
    {  // Test 2
        vector<string> words = {"leetcode","et","code"};
        vector<string> expected = {"et","code"};
        check<vector<string>>(2, sol.stringMatching(words), expected, true);
    }
    {  // Test 3
        vector<string> words = {"blue","green","bu"};
        vector<string> expected = {};
        check<vector<string>>(3, sol.stringMatching(words), expected, true);
    }
    summary();
    return 0;
}
