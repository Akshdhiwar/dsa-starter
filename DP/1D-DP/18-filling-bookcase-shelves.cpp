/*
 * Filling Bookcase Shelves
 * https://leetcode.com/problems/filling-bookcase-shelves/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   books[i] = [thickness_i, height_i]. Place books in the given order on shelves of width
 *   shelfWidth. Each shelf's height is its tallest book. Return the minimum total height of
 *   the bookcase.
 *
 * Example 1:
 *   Input:  books = [[1,1],[2,3],[2,3],[1,1],[1,1],[1,1],[1,2]], shelfWidth = 4
 *   Output: 6
 *
 * Example 2:
 *   Input:  books = [[1,3],[2,4],[3,2]], shelfWidth = 6
 *   Output: 4
 *
 * Constraints:
 *   1 <= books.length <= 1000, 1 <= thickness_i <= shelfWidth <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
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
        vector<vector<int>> books = {{1,1},{2,3},{2,3},{1,1},{1,1},{1,1},{1,2}};
        int shelfWidth = 4;
        int expected = 6;
        check<int>(1, sol.minHeightShelves(books, shelfWidth), expected);
    }
    {  // Test 2
        vector<vector<int>> books = {{1,3},{2,4},{3,2}};
        int shelfWidth = 6;
        int expected = 4;
        check<int>(2, sol.minHeightShelves(books, shelfWidth), expected);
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
