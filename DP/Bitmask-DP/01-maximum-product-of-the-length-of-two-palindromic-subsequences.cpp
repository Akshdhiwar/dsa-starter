/*
 * Maximum Product of The Length of Two Palindromic Subsequences
 * https://leetcode.com/problems/maximum-product-of-the-length-of-two-palindromic-subsequences/
 * Topic: Dynamic Programming  >  Pattern: Bitmask DP
 *
 * Problem:
 *   Given a string s, find two disjoint palindromic subsequences of s such that the product of
 *   their lengths is maximized. Return the maximum product.
 *
 * Example 1:
 *   Input:  s = "leetcodecom"
 *   Output: 9
 *
 * Example 2:
 *   Input:  s = "bb"
 *   Output: 1
 *
 * Example 3:
 *   Input:  s = "accbcaxxcxx"
 *   Output: 25
 *
 * Constraints:
 *   2 <= s.length <= 12, s consists of lowercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxProduct(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxProduct(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxProduct(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxProduct(string s) {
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
        string s = "leetcodecom";
        int expected = 9;
        check<int>(1, sol.maxProduct(s), expected);
    }
    {  // Test 2
        string s = "bb";
        int expected = 1;
        check<int>(2, sol.maxProduct(s), expected);
    }
    {  // Test 3
        string s = "accbcaxxcxx";
        int expected = 25;
        check<int>(3, sol.maxProduct(s), expected);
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
