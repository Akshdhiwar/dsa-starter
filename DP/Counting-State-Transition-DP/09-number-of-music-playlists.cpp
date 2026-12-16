/*
 * Number of Music Playlists
 * https://leetcode.com/problems/number-of-music-playlists/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   You have n songs and want a playlist of length goal such that every song is played at
 *   least once and a song can only be replayed after k other songs have been played. Return
 *   the number of possible playlists modulo 10^9+7.
 *
 * Example 1:
 *   Input:  n = 3, goal = 3, k = 1
 *   Output: 6
 *
 * Example 2:
 *   Input:  n = 2, goal = 3, k = 0
 *   Output: 6
 *
 * Example 3:
 *   Input:  n = 2, goal = 3, k = 1
 *   Output: 2
 *
 * Constraints:
 *   0 <= k < n <= goal <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numMusicPlaylists(int n, int goal, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numMusicPlaylists(int n, int goal, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numMusicPlaylists(int n, int goal, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numMusicPlaylists(int n, int goal, int k) {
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
        int n = 3;
        int goal = 3;
        int k = 1;
        int expected = 6;
        check<int>(1, sol.numMusicPlaylists(n, goal, k), expected);
    }
    {  // Test 2
        int n = 2;
        int goal = 3;
        int k = 0;
        int expected = 6;
        check<int>(2, sol.numMusicPlaylists(n, goal, k), expected);
    }
    {  // Test 3
        int n = 2;
        int goal = 3;
        int k = 1;
        int expected = 2;
        check<int>(3, sol.numMusicPlaylists(n, goal, k), expected);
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
