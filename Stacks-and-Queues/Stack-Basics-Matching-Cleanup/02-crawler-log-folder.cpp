/*
 * Crawler Log Folder
 * https://leetcode.com/problems/crawler-log-folder/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   A file system log: "../" moves to the parent folder (stays if already at main), "./" stays
 *   in the same folder, "x/" moves into child folder x. Starting in the main folder, return
 *   the minimum number of operations needed to return to the main folder after all the
 *   changes.
 *
 * Example 1:
 *   Input:  logs = ["d1/","d2/","../","d21/","./"]
 *   Output: 2
 *
 * Example 2:
 *   Input:  logs = ["d1/","d2/","./","d3/","../","d31/"]
 *   Output: 3
 *
 * Example 3:
 *   Input:  logs = ["d1/","../","../","../"]
 *   Output: 0
 *
 * Constraints:
 *   1 <= logs.length <= 10^3
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(vector<string>& logs) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> logs = {"d1/","d2/","../","d21/","./"};
        int expected = 2;
        check<int>(1, sol.minOperations(logs), expected);
    }
    {  // Test 2
        vector<string> logs = {"d1/","d2/","./","d3/","../","d31/"};
        int expected = 3;
        check<int>(2, sol.minOperations(logs), expected);
    }
    {  // Test 3
        vector<string> logs = {"d1/","../","../","../"};
        int expected = 0;
        check<int>(3, sol.minOperations(logs), expected);
    }
    summary();
    return 0;
}
