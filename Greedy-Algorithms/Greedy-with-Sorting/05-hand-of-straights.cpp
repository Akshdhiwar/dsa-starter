/*
 * Hand of Straights
 * https://leetcode.com/problems/hand-of-straights/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * Problem:
 *   hand[i] is the value of the i-th card. Return true if the cards can be rearranged into
 *   groups of groupSize consecutive values.
 *
 * Example 1:
 *   Input:  hand = [1,2,3,6,2,3,4,7,8], groupSize = 3
 *   Output: true
 *
 * Example 2:
 *   Input:  hand = [1,2,3,4,5], groupSize = 4
 *   Output: false
 *
 * Constraints:
 *   1 <= hand.length <= 10^4, 0 <= hand[i] <= 10^9, 1 <= groupSize <= hand.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> hand = {1,2,3,6,2,3,4,7,8};
        int groupSize = 3;
        bool expected = true;
        check<bool>(1, sol.isNStraightHand(hand, groupSize), expected);
    }
    {  // Test 2
        vector<int> hand = {1,2,3,4,5};
        int groupSize = 4;
        bool expected = false;
        check<bool>(2, sol.isNStraightHand(hand, groupSize), expected);
    }
    summary();
    return 0;
}
