/*
 * Text Justification
 * https://leetcode.com/problems/text-justification/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Problem:
 *   Format the words so each line has exactly maxWidth characters and is fully justified
 *   (greedy packing; extra spaces distributed as evenly as possible, left slots get more). The
 *   last line and single-word lines are left-justified with padding on the right.
 *
 * Example 1:
 *   Input:  words = ["This","is","an","example","of","text","justification."], maxWidth = 16
 *   Output: ["This    is    an","example  of text","justification.  "]
 *
 * Example 2:
 *   Input:  words = ["What","must","be","acknowledgment","shall","be"], maxWidth = 16
 *   Output: ["What   must   be","acknowledgment  ","shall be        "]
 *
 * Constraints:
 *   1 <= words.length <= 300, 1 <= words[i].length <= 20, words[i].length <= maxWidth <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"This","is","an","example","of","text","justification."};
        int maxWidth = 16;
        vector<string> expected = {"This    is    an","example  of text","justification.  "};
        check<vector<string>>(1, sol.fullJustify(words, maxWidth), expected);
    }
    {  // Test 2
        vector<string> words = {"What","must","be","acknowledgment","shall","be"};
        int maxWidth = 16;
        vector<string> expected = {"What   must   be","acknowledgment  ","shall be        "};
        check<vector<string>>(2, sol.fullJustify(words, maxWidth), expected);
    }
    summary();
    return 0;
}
