/*
 * Jump Game VII
 * https://leetcode.com/problems/jump-game-vii/
 * Topic: Greedy Algorithms  >  Pattern: Jump Game & Reachability
 *
 * Problem:
 *   s is a binary string, starting at index 0 ('0'). From i you can jump to j if i+minJump <=
 *   j <= i+maxJump and s[j] == '0'. Return true if you can reach index s.length-1.
 *
 * Example 1:
 *   Input:  s = "011010", minJump = 2, maxJump = 3
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "01101110", minJump = 2, maxJump = 3
 *   Output: false
 *
 * Constraints:
 *   2 <= s.length <= 10^5, s[0] == '0', 1 <= minJump <= maxJump < s.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canReach(string s, int minJump, int maxJump) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "011010";
        int minJump = 2;
        int maxJump = 3;
        bool expected = true;
        check<bool>(1, sol.canReach(s, minJump, maxJump), expected);
    }
    {  // Test 2
        string s = "01101110";
        int minJump = 2;
        int maxJump = 3;
        bool expected = false;
        check<bool>(2, sol.canReach(s, minJump, maxJump), expected);
    }
    summary();
    return 0;
}
