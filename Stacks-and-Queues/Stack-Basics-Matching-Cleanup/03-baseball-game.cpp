/*
 * Baseball Game
 * https://leetcode.com/problems/baseball-game/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   Record scores: an integer adds that score; "+" adds the sum of the previous two scores;
 *   "D" adds double the previous score; "C" invalidates (removes) the previous score. Return
 *   the sum of all scores after applying all operations.
 *
 * Example 1:
 *   Input:  operations = ["5","2","C","D","+"]
 *   Output: 30
 *
 * Example 2:
 *   Input:  operations = ["5","-2","4","C","D","9","+","+"]
 *   Output: 27
 *
 * Example 3:
 *   Input:  operations = ["1","C"]
 *   Output: 0
 *
 * Constraints:
 *   1 <= operations.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int calPoints(vector<string>& operations) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> operations = {"5","2","C","D","+"};
        int expected = 30;
        check<int>(1, sol.calPoints(operations), expected);
    }
    {  // Test 2
        vector<string> operations = {"5","-2","4","C","D","9","+","+"};
        int expected = 27;
        check<int>(2, sol.calPoints(operations), expected);
    }
    {  // Test 3
        vector<string> operations = {"1","C"};
        int expected = 0;
        check<int>(3, sol.calPoints(operations), expected);
    }
    summary();
    return 0;
}
