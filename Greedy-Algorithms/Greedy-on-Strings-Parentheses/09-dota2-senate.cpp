/*
 * Dota2 Senate
 * https://leetcode.com/problems/dota2-senate/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   Senators from party 'R' (Radiant) or 'D' (Dire) vote in rounds in order. Each senator may
 *   ban one opponent senator's rights or announce victory if all remaining senators with
 *   rights are of his party. Assuming optimal play, return "Radiant" or "Dire" for the winning
 *   party.
 *
 * Example 1:
 *   Input:  senate = "RD"
 *   Output: "Radiant"
 *
 * Example 2:
 *   Input:  senate = "RDD"
 *   Output: "Dire"
 *
 * Constraints:
 *   1 <= senate.length <= 10^4, senate[i] is 'R' or 'D'
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string predictPartyVictory(string senate) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string senate = "RD";
        string expected = "Radiant";
        check<string>(1, sol.predictPartyVictory(senate), expected);
    }
    {  // Test 2
        string senate = "RDD";
        string expected = "Dire";
        check<string>(2, sol.predictPartyVictory(senate), expected);
    }
    summary();
    return 0;
}
