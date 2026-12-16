/*
 * Open The Lock
 * https://leetcode.com/problems/open-the-lock/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   A lock has 4 circular wheels of digits 0-9, starting at "0000". One move rotates one wheel
 *   one digit up or down (9 -> 0 and 0 -> 9 wrap). If the lock shows a deadend it stops
 *   turning. Return the minimum total moves to reach target, or -1 if impossible.
 *
 * Example 1:
 *   Input:  deadends = ["0201","0101","0102","1212","2002"], target = "0202"
 *   Output: 6
 *
 * Example 2:
 *   Input:  deadends = ["8888"], target = "0009"
 *   Output: 1
 *
 * Example 3:
 *   Input:  deadends = ["8887","8889","8878","8898","8788","8988","7888","9888"], target =
 *           "8888"
 *   Output: -1
 *
 * Example 4:
 *   Input:  deadends = ["0000"], target = "8888"
 *   Output: -1
 *
 * Constraints:
 *   1 <= deadends.length <= 500, deadends[i] and target are 4-digit strings, target is not in
 *   deadends.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> deadends = {"0201","0101","0102","1212","2002"};
        string target = "0202";
        int expected = 6;
        check<int>(1, sol.openLock(deadends, target), expected);
    }
    {  // Test 2
        vector<string> deadends = {"8888"};
        string target = "0009";
        int expected = 1;
        check<int>(2, sol.openLock(deadends, target), expected);
    }
    {  // Test 3
        vector<string> deadends = {"8887","8889","8878","8898","8788","8988","7888","9888"};
        string target = "8888";
        int expected = -1;
        check<int>(3, sol.openLock(deadends, target), expected);
    }
    {  // Test 4
        vector<string> deadends = {"0000"};
        string target = "8888";
        int expected = -1;
        check<int>(4, sol.openLock(deadends, target), expected);
    }
    summary();
    return 0;
}
