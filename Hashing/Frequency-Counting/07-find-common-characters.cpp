/*
 * Find Common Characters
 * https://leetcode.com/problems/find-common-characters/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given a string array words, return an array of all characters that show up in all strings
 *   within words (including duplicates). You may return the answer in any order.
 *
 * Example 1:
 *   Input:  words = ["bella","label","roller"]
 *   Output: ["e","l","l"]
 *
 * Example 2:
 *   Input:  words = ["cool","lock","cook"]
 *   Output: ["c","o"]
 *
 * Constraints:
 *   1 <= words.length <= 100, 1 <= words[i].length <= 100, lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"bella","label","roller"};
        vector<string> expected = {"e","l","l"};
        check<vector<string>>(1, sol.commonChars(words), expected, true);
    }
    {  // Test 2
        vector<string> words = {"cool","lock","cook"};
        vector<string> expected = {"c","o"};
        check<vector<string>>(2, sol.commonChars(words), expected, true);
    }
    summary();
    return 0;
}
