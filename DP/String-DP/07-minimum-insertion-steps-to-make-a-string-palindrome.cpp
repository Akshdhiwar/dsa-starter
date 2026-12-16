/*
 * Minimum Insertion Steps to Make a String Palindrome
 * https://leetcode.com/problems/minimum-insertion-steps-to-make-a-string-palindrome/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   In one step you can insert any character at any index of the string. Return the minimum
 *   number of steps to make s a palindrome.
 *
 * Example 1:
 *   Input:  s = "zzazz"
 *   Output: 0
 *
 * Example 2:
 *   Input:  s = "mbadm"
 *   Output: 2
 *
 * Example 3:
 *   Input:  s = "leetcode"
 *   Output: 5
 *
 * Constraints:
 *   1 <= s.length <= 500
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minInsertions(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minInsertions(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minInsertions(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minInsertions(string s) {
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
        string s = "zzazz";
        int expected = 0;
        check<int>(1, sol.minInsertions(s), expected);
    }
    {  // Test 2
        string s = "mbadm";
        int expected = 2;
        check<int>(2, sol.minInsertions(s), expected);
    }
    {  // Test 3
        string s = "leetcode";
        int expected = 5;
        check<int>(3, sol.minInsertions(s), expected);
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
