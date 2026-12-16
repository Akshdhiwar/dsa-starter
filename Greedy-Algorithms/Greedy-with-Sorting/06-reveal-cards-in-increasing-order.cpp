/*
 * Reveal Cards In Increasing Order
 * https://leetcode.com/problems/reveal-cards-in-increasing-order/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * Problem:
 *   Repeat: take the top card of the deck, reveal it and remove it; then if cards remain, move
 *   the next top card to the bottom. Return an ordering of the deck such that the revealed
 *   cards come out in increasing order.
 *
 * Example 1:
 *   Input:  deck = [17,13,11,2,3,5,7]
 *   Output: [2,13,3,11,5,17,7]
 *
 * Example 2:
 *   Input:  deck = [1,1000]
 *   Output: [1,1000]
 *
 * Example 3:
 *   Input:  deck = [5]
 *   Output: [5]
 *
 * Constraints:
 *   1 <= deck.length <= 1000, 1 <= deck[i] <= 10^6, all values unique
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> deck = {17,13,11,2,3,5,7};
        vector<int> expected = {2,13,3,11,5,17,7};
        check<vector<int>>(1, sol.deckRevealedIncreasing(deck), expected);
    }
    {  // Test 2
        vector<int> deck = {1,1000};
        vector<int> expected = {1,1000};
        check<vector<int>>(2, sol.deckRevealedIncreasing(deck), expected);
    }
    {  // Test 3
        vector<int> deck = {5};
        vector<int> expected = {5};
        check<vector<int>>(3, sol.deckRevealedIncreasing(deck), expected);
    }
    summary();
    return 0;
}
