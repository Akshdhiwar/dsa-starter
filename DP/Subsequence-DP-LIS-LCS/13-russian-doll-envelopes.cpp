/*
 * Russian Doll Envelopes
 * https://leetcode.com/problems/russian-doll-envelopes/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   envelopes[i] = [w, h]. One envelope fits into another if both width and height are
 *   strictly greater. Return the maximum number of envelopes you can nest (no rotation).
 *
 * Example 1:
 *   Input:  envelopes = [[5,4],[6,4],[6,7],[2,3]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  envelopes = [[1,1],[1,1],[1,1]]
 *   Output: 1
 *
 * Constraints:
 *   1 <= envelopes.length <= 10^5, 1 <= w, h <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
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
        vector<vector<int>> envelopes = {{5,4},{6,4},{6,7},{2,3}};
        int expected = 3;
        check<int>(1, sol.maxEnvelopes(envelopes), expected);
    }
    {  // Test 2
        vector<vector<int>> envelopes = {{1,1},{1,1},{1,1}};
        int expected = 1;
        check<int>(2, sol.maxEnvelopes(envelopes), expected);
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
