/*
 * Bag of Tokens
 * https://leetcode.com/problems/bag-of-tokens/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   You start with `power` and score 0. Face-up, a token costs tokens[i] power and gives 1
 *   score (needs power >= tokens[i]). Face-down, it costs 1 score and gives tokens[i] power
 *   (needs score >= 1). Each token is played at most once. Return the maximum possible score.
 *
 * Example 1:
 *   Input:  tokens = [100], power = 50
 *   Output: 0
 *
 * Example 2:
 *   Input:  tokens = [200,100], power = 150
 *   Output: 1
 *
 * Example 3:
 *   Input:  tokens = [100,200,300,400], power = 200
 *   Output: 2
 *
 * Constraints:
 *   0 <= tokens.length <= 1000, 0 <= tokens[i], power < 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> tokens = {100};
        int power = 50;
        int expected = 0;
        check<int>(1, sol.bagOfTokensScore(tokens, power), expected);
    }
    {  // Test 2
        vector<int> tokens = {200,100};
        int power = 150;
        int expected = 1;
        check<int>(2, sol.bagOfTokensScore(tokens, power), expected);
    }
    {  // Test 3
        vector<int> tokens = {100,200,300,400};
        int power = 200;
        int expected = 2;
        check<int>(3, sol.bagOfTokensScore(tokens, power), expected);
    }
    summary();
    return 0;
}
