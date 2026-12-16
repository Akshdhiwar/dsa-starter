/*
 * Length of Longest Fibonacci Subsequence
 * https://leetcode.com/problems/length-of-longest-fibonacci-subsequence/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Given a strictly increasing array arr of positive integers, return the length of the
 *   longest Fibonacci-like subsequence (length >= 3, x[i] + x[i+1] == x[i+2]), or 0 if none
 *   exists.
 *
 * Example 1:
 *   Input:  arr = [1,2,3,4,5,6,7,8]
 *   Output: 5
 *
 * Example 2:
 *   Input:  arr = [1,3,7,11,12,14,18]
 *   Output: 3
 *
 * Constraints:
 *   3 <= arr.length <= 1000, 1 <= arr[i] < arr[i+1] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int lenLongestFibSubseq(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int lenLongestFibSubseq(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int lenLongestFibSubseq(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int lenLongestFibSubseq(vector<int>& arr) {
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
        vector<int> arr = {1,2,3,4,5,6,7,8};
        int expected = 5;
        check<int>(1, sol.lenLongestFibSubseq(arr), expected);
    }
    {  // Test 2
        vector<int> arr = {1,3,7,11,12,14,18};
        int expected = 3;
        check<int>(2, sol.lenLongestFibSubseq(arr), expected);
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
