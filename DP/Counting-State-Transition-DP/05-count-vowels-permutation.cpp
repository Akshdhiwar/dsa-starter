/*
 * Count Vowels Permutation
 * https://leetcode.com/problems/count-vowels-permutation/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   Count strings of length n made of vowels where: 'a' may only be followed by 'e'; 'e' by
 *   'a' or 'i'; 'i' by anything but 'i'; 'o' by 'i' or 'u'; 'u' by 'a'. Return the count
 *   modulo 10^9+7.
 *
 * Example 1:
 *   Input:  n = 1
 *   Output: 5
 *
 * Example 2:
 *   Input:  n = 2
 *   Output: 10
 *
 * Example 3:
 *   Input:  n = 5
 *   Output: 68
 *
 * Constraints:
 *   1 <= n <= 2 * 10^4
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int countVowelPermutation(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int countVowelPermutation(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int countVowelPermutation(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int countVowelPermutation(int n) {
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
        int n = 1;
        int expected = 5;
        check<int>(1, sol.countVowelPermutation(n), expected);
    }
    {  // Test 2
        int n = 2;
        int expected = 10;
        check<int>(2, sol.countVowelPermutation(n), expected);
    }
    {  // Test 3
        int n = 5;
        int expected = 68;
        check<int>(3, sol.countVowelPermutation(n), expected);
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
