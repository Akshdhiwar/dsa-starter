/*
 * Freedom Trail
 * https://leetcode.com/problems/freedom-trail/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   A circular dial `ring` has characters engraved. Spell the word `key` by rotating the ring
 *   (clockwise or anticlockwise, 1 step each) so the needed character is at the 12:00
 *   position, then pressing the button (1 step). Return the minimum number of steps to spell
 *   all characters of key.
 *
 * Example 1:
 *   Input:  ring = "godding", key = "gd"
 *   Output: 4
 *
 * Example 2:
 *   Input:  ring = "godding", key = "godding"
 *   Output: 13
 *
 * Constraints:
 *   1 <= ring.length, key.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int findRotateSteps(string ring, string key) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int findRotateSteps(string ring, string key) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int findRotateSteps(string ring, string key) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int findRotateSteps(string ring, string key) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

template <class Solution>
void runTests() {
    Solution sol;
    {  // Test 1
        string ring = "godding";
        string key = "gd";
        int expected = 4;
        check<int>(1, sol.findRotateSteps(ring, key), expected);
    }
    {  // Test 2
        string ring = "godding";
        string key = "godding";
        int expected = 13;
        check<int>(2, sol.findRotateSteps(ring, key), expected);
    }
}

int main() {
    cout << "--- Recursion ---\n";
    runTests<RecursionSolution>();
    cout << "--- Memoization ---\n";
    runTests<MemoizationSolution>();
    cout << "--- Tabulation ---\n";
    runTests<TabulationSolution>();
    cout << "--- SpaceOptimized ---\n";
    runTests<SpaceOptimizedSolution>();
    summary();
    return 0;
}
