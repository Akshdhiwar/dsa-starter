/*
 * Decode Ways
 * https://leetcode.com/problems/decode-ways/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   'A'->"1", 'B'->"2", ... 'Z'->"26". Given a digit string s, return the number of ways to
 *   decode it (0 if impossible).
 *
 * Example 1:
 *   Input:  s = "12"
 *   Output: 2
 *
 * Example 2:
 *   Input:  s = "226"
 *   Output: 3
 *
 * Example 3:
 *   Input:  s = "06"
 *   Output: 0
 *
 * Constraints:
 *   1 <= s.length <= 100, s has only digits and may contain leading zeros.
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numDecodings(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numDecodings(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numDecodings(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numDecodings(string s) {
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
        string s = "12";
        int expected = 2;
        check<int>(1, sol.numDecodings(s), expected);
    }
    {  // Test 2
        string s = "226";
        int expected = 3;
        check<int>(2, sol.numDecodings(s), expected);
    }
    {  // Test 3
        string s = "06";
        int expected = 0;
        check<int>(3, sol.numDecodings(s), expected);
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
