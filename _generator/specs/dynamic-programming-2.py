from gen_lib import S
# Patterns 2-6 of the dynamic-programming topic.
SPECS = [
# ---------------- Grid DP ----------------
S("unique-paths", "int uniquePaths(int m, int n)",
  desc="A robot starts at the top-left of an m x n grid and can only move right or down. Return the number of unique paths to the bottom-right corner.\n\nConstraints: 1 <= m, n <= 100",
  tests=[(["3", "7"], "28"), (["3", "2"], "3"), (["1", "1"], "1")]),
S("unique-paths-ii", "int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid)",
  desc="Like Unique Paths, but obstacleGrid[i][j] == 1 marks an obstacle that cannot be stepped on. Return the number of unique paths from top-left to bottom-right.\n\nConstraints: 1 <= m, n <= 100, grid[i][j] is 0 or 1",
  tests=[(["{{0,0,0},{0,1,0},{0,0,0}}"], "2"), (["{{0,1},{0,0}}"], "1"), (["{{1}}"], "0")]),
S("minimum-path-sum", "int minPathSum(vector<vector<int>>& grid)",
  desc="Given an m x n grid of non-negative numbers, find a path from top-left to bottom-right (moving only right or down) that minimizes the sum of numbers along it.\n\nConstraints: 1 <= m, n <= 200, 0 <= grid[i][j] <= 200",
  tests=[(["{{1,3,1},{1,5,1},{4,2,1}}"], "7"), (["{{1,2,3},{4,5,6}}"], "12")]),
S("triangle", "int minimumTotal(vector<vector<int>>& triangle)",
  desc="Given a triangle array, return the minimum path sum from top to bottom. At each step you may move to an adjacent number in the row below (index i or i+1).\n\nConstraints: 1 <= triangle.length <= 200, -10^4 <= triangle[i][j] <= 10^4",
  tests=[(["{{2},{3,4},{6,5,7},{4,1,8,3}}"], "11"), (["{{-10}}"], "-10")]),
S("minimum-falling-path-sum", "int minFallingPathSum(vector<vector<int>>& matrix)",
  desc="Given an n x n matrix, return the minimum sum of any falling path. A falling path starts at any element in the first row and moves to the element directly below or diagonally left/right in the next row.\n\nConstraints: 1 <= n <= 100, -100 <= matrix[i][j] <= 100",
  tests=[(["{{2,1,3},{6,5,4},{7,8,9}}"], "13"), (["{{-19,57},{-40,-5}}"], "-59")]),
S("maximal-square", "int maximalSquare(vector<vector<char>>& matrix)",
  desc="Given an m x n binary matrix filled with '0' and '1', find the largest square containing only '1's and return its area.\n\nConstraints: 1 <= m, n <= 300, matrix[i][j] is '0' or '1'",
  tests=[(["{{'1','0','1','0','0'},{'1','0','1','1','1'},{'1','1','1','1','1'},{'1','0','0','1','0'}}"], "4"),
         (["{{'0','1'},{'1','0'}}"], "1"), (["{{'0'}}"], "0")]),
S("count-square-submatrices-with-all-ones", "int countSquares(vector<vector<int>>& matrix)",
  desc="Given an m x n matrix of ones and zeros, return how many square submatrices have all ones.\n\nConstraints: 1 <= m, n <= 300, matrix[i][j] is 0 or 1",
  tests=[(["{{0,1,1,1},{1,1,1,1},{0,1,1,1}}"], "15"), (["{{1,0,1},{1,1,0},{1,1,0}}"], "7")]),
S("longest-increasing-path-in-a-matrix", "int longestIncreasingPath(vector<vector<int>>& matrix)",
  desc="Given an m x n integer matrix, return the length of the longest strictly increasing path. From each cell you may move left, right, up or down (no diagonals, no wrap-around).\n\nConstraints: 1 <= m, n <= 200, 0 <= matrix[i][j] <= 2^31 - 1",
  tests=[(["{{9,9,4},{6,6,8},{2,1,1}}"], "4"), (["{{3,4,5},{3,2,6},{2,2,1}}"], "4"), (["{{1}}"], "1")]),
S("minimum-falling-path-sum-ii", "int minFallingPathSum(vector<vector<int>>& grid)",
  desc="Given an n x n integer matrix, return the minimum sum of a falling path with non-zero shifts: you pick one element from each row and no two elements in adjacent rows may be in the same column.\n\nConstraints: 1 <= n <= 200, -99 <= grid[i][j] <= 99",
  tests=[(["{{1,2,3},{4,5,6},{7,8,9}}"], "13"), (["{{7}}"], "7")]),
S("cherry-pickup", "int cherryPickup(vector<vector<int>>& grid)",
  desc="grid[i][j] is 0 (empty), 1 (cherry) or -1 (thorn). Go from (0,0) to (n-1,n-1) moving right/down, then back to (0,0) moving left/up, collecting cherries (each picked cell becomes empty). Return the maximum cherries collected, or 0 if no valid path exists.\n\nConstraints: 1 <= n <= 50",
  tests=[(["{{0,1,-1},{1,0,-1},{1,1,1}}"], "5"), (["{{1,1,-1},{1,-1,1},{-1,1,1}}"], "0")]),
S("cherry-pickup-ii", "int cherryPickup(vector<vector<int>>& grid)",
  desc="grid[i][j] is the number of cherries in a cell. Two robots start at (0,0) and (0,cols-1). Each moves down one row per step to column j-1, j or j+1. Cells are picked once if both visit. Return the maximum total cherries collected.\n\nConstraints: 2 <= rows, cols <= 70, 0 <= grid[i][j] <= 100",
  tests=[(["{{3,1,1},{2,5,1},{1,5,5},{2,1,1}}"], "24"),
         (["{{1,0,0,0,0,0,1},{2,0,0,0,0,3,0},{2,0,9,0,0,0,0},{0,3,0,5,4,0,0},{1,0,2,3,0,0,6}}"], "28")]),
# ---------------- Counting / State-Transition DP ----------------
S("knight-dialer", "int knightDialer(int n)",
  desc="A chess knight is placed on a phone keypad (digits 0-9) and makes n-1 knight moves, landing on digits. Return how many distinct numbers of length n can be dialed, modulo 10^9+7.\n\nConstraints: 1 <= n <= 5000",
  tests=[(["1"], "10"), (["2"], "20"), (["3131"], "136006598")]),
S("out-of-boundary-paths", "int findPaths(int m, int n, int maxMove, int startRow, int startColumn)",
  desc="A ball starts at (startRow, startColumn) in an m x n grid and can move to an adjacent cell (or out of the grid) at most maxMove times. Return the number of paths that take the ball out of the grid, modulo 10^9+7.\n\nConstraints: 1 <= m, n <= 50, 0 <= maxMove <= 50",
  tests=[(["2", "2", "2", "0", "0"], "6"), (["1", "3", "3", "0", "1"], "12")]),
S("number-of-dice-rolls-with-target-sum", "int numRollsToTarget(int n, int k, int target)",
  desc="You have n dice, each with k faces numbered 1..k. Return the number of ways the faces can sum to target, modulo 10^9+7.\n\nConstraints: 1 <= n, k <= 30, 1 <= target <= 1000",
  tests=[(["1", "6", "3"], "1"), (["2", "6", "7"], "6"), (["30", "30", "500"], "222616187")]),
S("new-21-game", cls='''class Solution {
public:
    double new21Game(int n, int k, int maxPts) {
        // TODO: write your logic here
        return 0.0;
    }
};''',
  main='''    Solution sol;
    auto approx = [](double a, double b) { return fabs(a - b) < 1e-5; };
    {  // Test 1
        int n = 10, k = 1, maxPts = 10;
        check<bool>(1, approx(sol.new21Game(n, k, maxPts), 1.00000), true);
    }
    {  // Test 2
        int n = 6, k = 1, maxPts = 10;
        check<bool>(2, approx(sol.new21Game(n, k, maxPts), 0.60000), true);
    }
    {  // Test 3
        int n = 21, k = 17, maxPts = 10;
        check<bool>(3, approx(sol.new21Game(n, k, maxPts), 0.73278), true);
    }''',
  desc="Alice starts with 0 points and draws numbers while she has fewer than k points. Each draw gives a uniformly random integer in [1, maxPts]. She stops at k or more points. Return the probability that she has n or fewer points (answers within 1e-5 accepted).\n\nConstraints: 0 <= k <= n <= 10^4, 1 <= maxPts <= 10^4"),
S("count-vowels-permutation", "int countVowelPermutation(int n)",
  desc="Count strings of length n made of vowels where: 'a' may only be followed by 'e'; 'e' by 'a' or 'i'; 'i' by anything but 'i'; 'o' by 'i' or 'u'; 'u' by 'a'. Return the count modulo 10^9+7.\n\nConstraints: 1 <= n <= 2 * 10^4",
  tests=[(["1"], "5"), (["2"], "10"), (["5"], "68")]),
S("number-of-ways-to-stay-in-the-same-place-after-some-steps", "int numWays(int steps, int arrLen)",
  desc="A pointer starts at index 0 of an array of size arrLen. In each step it moves left, right or stays (never leaving the array). Return the number of ways to be back at index 0 after exactly steps steps, modulo 10^9+7.\n\nConstraints: 1 <= steps <= 500, 1 <= arrLen <= 10^6",
  tests=[(["3", "2"], "4"), (["2", "4"], "2"), (["4", "2"], "8")]),
S("count-all-valid-pickup-and-delivery-options", "int countOrders(int n)",
  desc="Given n orders, each with a pickup and a delivery service, count all valid sequences where delivery(i) always comes after pickup(i). Return the count modulo 10^9+7.\n\nConstraints: 1 <= n <= 500",
  tests=[(["1"], "1"), (["2"], "6"), (["3"], "90")]),
S("student-attendance-record-ii", "int checkRecord(int n)",
  desc="An attendance record uses 'A' (absent), 'L' (late), 'P' (present). A student is rewarded if they have fewer than 2 'A' total and never 3 or more consecutive 'L'. Return the number of rewardable records of length n, modulo 10^9+7.\n\nConstraints: 1 <= n <= 10^5",
  tests=[(["2"], "8"), (["1"], "3"), (["10101"], "183236316")]),
S("number-of-music-playlists", "int numMusicPlaylists(int n, int goal, int k)",
  desc="You have n songs and want a playlist of length goal such that every song is played at least once and a song can only be replayed after k other songs have been played. Return the number of possible playlists modulo 10^9+7.\n\nConstraints: 0 <= k < n <= goal <= 100",
  tests=[(["3", "3", "1"], "6"), (["2", "3", "0"], "6"), (["2", "3", "1"], "2")]),
S("k-inverse-pairs-array", "int kInversePairs(int n, int k)",
  desc="An inverse pair is a pair [i, j] with 0 <= i < j < n and nums[i] > nums[j]. Return the number of permutations of 1..n that have exactly k inverse pairs, modulo 10^9+7.\n\nConstraints: 1 <= n <= 1000, 0 <= k <= 1000",
  tests=[(["3", "0"], "1"), (["3", "1"], "2")]),
S("number-of-ways-to-rearrange-sticks-with-k-sticks-visible", "int rearrangeSticks(int n, int k)",
  desc="There are n uniquely-sized sticks with lengths 1..n. Arrange them left to right so that exactly k sticks are visible (a stick is visible if no longer stick is to its left). Return the number of arrangements modulo 10^9+7.\n\nConstraints: 1 <= n <= 1000, 1 <= k <= n",
  tests=[(["3", "2"], "3"), (["5", "5"], "1"), (["20", "11"], "647427950")]),
# ---------------- Knapsack DP ----------------
S("partition-equal-subset-sum", "bool canPartition(vector<int>& nums)",
  desc="Return true if the array can be partitioned into two subsets with equal sum.\n\nConstraints: 1 <= nums.length <= 200, 1 <= nums[i] <= 100",
  tests=[(["{1,5,11,5}"], "true"), (["{1,2,3,5}"], "false")]),
S("last-stone-weight-ii", "int lastStoneWeightII(vector<int>& stones)",
  desc="In each turn pick any two stones x <= y and smash them: if x == y both are destroyed, otherwise the stone of weight y-x remains. Return the smallest possible weight of the last remaining stone (0 if none).\n\nConstraints: 1 <= stones.length <= 30, 1 <= stones[i] <= 100",
  tests=[(["{2,7,4,1,8,1}"], "1"), (["{31,26,33,21,40}"], "5")]),
S("target-sum", "int findTargetSumWays(vector<int>& nums, int target)",
  desc="Put a '+' or '-' before each integer in nums and concatenate to form an expression. Return the number of different expressions that evaluate to target.\n\nConstraints: 1 <= nums.length <= 20, 0 <= nums[i] <= 1000, sum(nums) <= 1000",
  tests=[(["{1,1,1,1,1}", "3"], "5"), (["{1}", "1"], "1")]),
S("ones-and-zeroes", "int findMaxForm(vector<string>& strs, int m, int n)",
  desc="Given binary strings strs and integers m and n, return the size of the largest subset of strs such that it has at most m zeros and n ones in total.\n\nConstraints: 1 <= strs.length <= 600, 1 <= strs[i].length <= 100, 1 <= m, n <= 100",
  tests=[(['{"10","0001","111001","1","0"}', "5", "3"], "4"), (['{"10","0","1"}', "1", "1"], "2")]),
S("profitable-schemes", "int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit)",
  desc="There are n members. The i-th crime needs group[i] members and yields profit[i]. A member can do at most one crime. Count schemes (subsets of crimes) with profit at least minProfit using at most n members in total. Return the count modulo 10^9+7.\n\nConstraints: 1 <= n <= 100, 0 <= minProfit <= 100, 1 <= group.length <= 100",
  tests=[(["5", "3", "{2,2}", "{2,3}"], "2"), (["10", "5", "{2,3,5}", "{6,7,8}"], "7")]),
S("painting-the-walls", "int paintWalls(vector<int>& cost, vector<int>& time)",
  desc="Two painters paint n walls. The paid painter paints wall i in time[i] units for cost[i]. The free painter paints any wall in 1 unit for free, but only while the paid painter is working. Return the minimum money to paint all walls.\n\nConstraints: 1 <= cost.length <= 500, 1 <= cost[i] <= 10^6, 1 <= time[i] <= 500",
  tests=[(["{1,2,3,2}", "{1,2,3,2}"], "3"), (["{2,3,4,2}", "{1,1,1,1}"], "4")]),
S("partition-array-into-two-arrays-to-minimize-sum-difference", "int minimumDifference(vector<int>& nums)",
  desc="Given an integer array nums of 2*n integers, partition it into two arrays of length n to minimize the absolute difference of their sums. Return that minimum absolute difference.\n\nConstraints: 1 <= n <= 15, nums.length == 2 * n, -10^7 <= nums[i] <= 10^7",
  tests=[(["{3,9,7,3}"], "2"), (["{-36,36}"], "72"), (["{2,-1,0,4,-2,-9}"], "0")]),
S("split-array-with-same-average", "bool splitArraySameAverage(vector<int>& nums)",
  desc="Split nums into two non-empty arrays A and B such that average(A) == average(B). Return true if possible.\n\nConstraints: 1 <= nums.length <= 30, 0 <= nums[i] <= 10^4",
  tests=[(["{1,2,3,4,5,6,7,8}"], "true"), (["{3,1}"], "false")]),
S("maximum-value-of-k-coins-from-piles", "int maxValueOfCoins(vector<vector<int>>& piles, int k)",
  desc="There are n piles of coins (each listed top to bottom). In one move you take the top coin of any pile. Return the maximum total value of coins you can have after exactly k moves.\n\nConstraints: n == piles.length, 1 <= n <= 1000, 1 <= k <= sum(piles[i].length) <= 2000",
  tests=[(["{{1,100,3},{7,8,9}}", "2"], "101"),
         (["{{100},{100},{100},{100},{100},{100},{1,1,1,1,1,1,700}}", "7"], "706")]),
# ---------------- Unbounded Knapsack ----------------
S("coin-change", "int coinChange(vector<int>& coins, int amount)",
  desc="Given coin denominations and a total amount, return the fewest number of coins needed to make up that amount, or -1 if impossible. You have an infinite supply of each coin.\n\nConstraints: 1 <= coins.length <= 12, 1 <= coins[i] <= 2^31 - 1, 0 <= amount <= 10^4",
  tests=[(["{1,2,5}", "11"], "3"), (["{2}", "3"], "-1"), (["{1}", "0"], "0")]),
S("coin-change-ii", "int change(int amount, vector<int>& coins)",
  desc="Return the number of combinations of coins that make up amount (0 if impossible). You have an infinite supply of each coin.\n\nConstraints: 1 <= coins.length <= 300, 1 <= coins[i] <= 5000, 0 <= amount <= 5000",
  tests=[(["5", "{1,2,5}"], "4"), (["3", "{2}"], "0"), (["10", "{10}"], "1")]),
S("perfect-squares", "int numSquares(int n)",
  desc="Return the least number of perfect square numbers (1, 4, 9, 16, ...) that sum to n.\n\nConstraints: 1 <= n <= 10^4",
  tests=[(["12"], "3"), (["13"], "2"), (["1"], "1")]),
S("combination-sum-iv", "int combinationSum4(vector<int>& nums, int target)",
  desc="Given distinct integers nums and a target, return the number of possible combinations (different orders count as different) that add up to target. The answer fits in a 32-bit integer.\n\nConstraints: 1 <= nums.length <= 200, 1 <= nums[i] <= 1000, 1 <= target <= 1000",
  tests=[(["{1,2,3}", "4"], "7"), (["{9}", "3"], "0")]),
# ---------------- Subsequence DP ----------------
S("longest-increasing-subsequence", "int lengthOfLIS(vector<int>& nums)",
  desc="Return the length of the longest strictly increasing subsequence of nums.\n\nConstraints: 1 <= nums.length <= 2500, -10^4 <= nums[i] <= 10^4",
  tests=[(["{10,9,2,5,3,7,101,18}"], "4"), (["{0,1,0,3,2,3}"], "4"), (["{7,7,7,7,7,7,7}"], "1")]),
S("number-of-longest-increasing-subsequence", "int findNumberOfLIS(vector<int>& nums)",
  desc="Return the number of longest strictly increasing subsequences in nums.\n\nConstraints: 1 <= nums.length <= 2000, -10^6 <= nums[i] <= 10^6",
  tests=[(["{1,3,5,4,7}"], "2"), (["{2,2,2,2,2}"], "5")]),
S("largest-divisible-subset", "vector<int> largestDivisibleSubset(vector<int>& nums)",
  desc="Given a set of distinct positive integers nums, return the largest subset answer such that every pair (answer[i], answer[j]) satisfies answer[i] % answer[j] == 0 or answer[j] % answer[i] == 0. Any valid largest subset is accepted (tests here use unique answers).\n\nConstraints: 1 <= nums.length <= 1000, 1 <= nums[i] <= 2 * 10^9",
  tests=[(["{1,2,4,8}"], "{1,2,4,8}"), (["{5}"], "{5}"), (["{3,4,16,8}"], "{4,8,16}")],
  unordered=True),
S("longest-string-chain", "int longestStrChain(vector<string>& words)",
  desc="word A is a predecessor of B if you can insert exactly one letter anywhere in A (without reordering) to make B. A word chain is a sequence where each word is a predecessor of the next. Return the length of the longest possible chain.\n\nConstraints: 1 <= words.length <= 1000, 1 <= words[i].length <= 16",
  tests=[(['{"a","b","ba","bca","bda","bdca"}'], "4"), (['{"xbc","pcxbcf","xb","cxbc","pcxbc"}'], "5"), (['{"abcd","dbqca"}'], "1")]),
S("best-team-with-no-conflicts", "int bestTeamScore(vector<int>& scores, vector<int>& ages)",
  desc="Pick a team of players maximizing total score. A conflict exists if a younger player has a strictly higher score than an older player (same age never conflicts). Return the highest overall score of any team with no conflicts.\n\nConstraints: 1 <= scores.length == ages.length <= 1000, 1 <= scores[i] <= 10^6, 1 <= ages[i] <= 1000",
  tests=[(["{1,3,5,10,15}", "{1,2,3,4,5}"], "34"), (["{4,5,6,5}", "{2,1,2,1}"], "16"), (["{1,2,3,5}", "{8,9,10,1}"], "6")]),
S("uncrossed-lines", "int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2)",
  desc="Write nums1 and nums2 on two horizontal lines. Connect nums1[i] and nums2[j] with a straight line if they are equal, such that no connecting lines cross and no number is in more than one line. Return the maximum number of connecting lines.\n\nConstraints: 1 <= nums1.length, nums2.length <= 500, 1 <= nums[i] <= 2000",
  tests=[(["{1,4,2}", "{1,2,4}"], "2"), (["{2,5,1,2,5}", "{10,5,2,1,5,2}"], "3"), (["{1,3,7,1,7,5}", "{1,9,2,5,1}"], "2")]),
S("longest-common-subsequence", "int longestCommonSubsequence(string text1, string text2)",
  desc="Return the length of the longest common subsequence of text1 and text2, or 0 if there is none.\n\nConstraints: 1 <= text1.length, text2.length <= 1000, lowercase English letters only",
  tests=[(['"abcde"', '"ace"'], "3"), (['"abc"', '"abc"'], "3"), (['"abc"', '"def"'], "0")]),
S("longest-palindromic-subsequence", "int longestPalindromeSubseq(string s)",
  desc="Return the length of the longest palindromic subsequence in s.\n\nConstraints: 1 <= s.length <= 1000, s consists only of lowercase English letters",
  tests=[(['"bbbab"'], "4"), (['"cbbd"'], "2")]),
S("longest-ideal-subsequence", "int longestIdealString(string s, int k)",
  desc="A string t is ideal if it is a subsequence of s and the absolute difference in alphabet positions of every two adjacent letters in t is at most k. Return the length of the longest ideal string.\n\nConstraints: 1 <= s.length <= 10^5, 0 <= k <= 25, s consists of lowercase letters",
  tests=[(['"acfgbd"', "2"], "4"), (['"abcd"', "3"], "4")]),
S("length-of-longest-fibonacci-subsequence", "int lenLongestFibSubseq(vector<int>& arr)",
  desc="Given a strictly increasing array arr of positive integers, return the length of the longest Fibonacci-like subsequence (length >= 3, x[i] + x[i+1] == x[i+2]), or 0 if none exists.\n\nConstraints: 3 <= arr.length <= 1000, 1 <= arr[i] < arr[i+1] <= 10^9",
  tests=[(["{1,2,3,4,5,6,7,8}"], "5"), (["{1,3,7,11,12,14,18}"], "3")]),
S("count-number-of-teams", "int numTeams(vector<int>& rating)",
  desc="Choose 3 soldiers with indices (i, j, k), i < j < k, such that rating[i] < rating[j] < rating[k] or rating[i] > rating[j] > rating[k]. Return the number of teams that can be formed.\n\nConstraints: 3 <= n <= 1000, 1 <= rating[i] <= 10^5, all ratings unique",
  tests=[(["{2,5,3,4,1}"], "3"), (["{2,1,3}"], "0"), (["{1,2,3,4}"], "4")]),
S("minimum-number-of-removals-to-make-mountain-array", "int minimumMountainRemovals(vector<int>& nums)",
  desc="A mountain array has length >= 3 and some index i (0 < i < length-1) with strictly increasing values up to i and strictly decreasing after i. Return the minimum number of elements to remove to make nums a mountain array.\n\nConstraints: 3 <= nums.length <= 1000, 1 <= nums[i] <= 10^9; a mountain array can always be formed",
  tests=[(["{1,3,1}"], "0"), (["{2,1,1,5,6,2,3,1}"], "3")]),
S("russian-doll-envelopes", "int maxEnvelopes(vector<vector<int>>& envelopes)",
  desc="envelopes[i] = [w, h]. One envelope fits into another if both width and height are strictly greater. Return the maximum number of envelopes you can nest (no rotation).\n\nConstraints: 1 <= envelopes.length <= 10^5, 1 <= w, h <= 10^5",
  tests=[(["{{5,4},{6,4},{6,7},{2,3}}"], "3"), (["{{1,1},{1,1},{1,1}}"], "1")]),
S("find-the-longest-valid-obstacle-course-at-each-position", "vector<int> longestObstacleCourseAtEachPosition(vector<int>& obstacles)",
  desc="For every index i, find the length of the longest obstacle course using obstacles[0..i] that includes obstacles[i] as the last element, keeps the original order, and is non-decreasing (each obstacle is >= the one before). Return the array of these lengths.\n\nConstraints: 1 <= n <= 10^5, 1 <= obstacles[i] <= 10^7",
  tests=[(["{1,2,3,2}"], "{1,2,3,3}"), (["{2,2,1}"], "{1,2,1}"), (["{3,1,5,6,4,2}"], "{1,1,2,3,2,2}")]),
S("distinct-subsequences", "int numDistinct(string s, string t)",
  desc="Return the number of distinct subsequences of s which equal t. The answer fits in a 32-bit signed integer.\n\nConstraints: 1 <= s.length, t.length <= 1000, s and t consist of English letters",
  tests=[(['"rabbbit"', '"rabbit"'], "3"), (['"babgbag"', '"bag"'], "5")]),
S("arithmetic-slices-ii-subsequence", "int numberOfArithmeticSlices(vector<int>& nums)",
  desc="Return the number of all arithmetic subsequences of nums. A sequence is arithmetic if it has at least three elements and the difference between consecutive elements is constant. Subsequences are counted by index choices.\n\nConstraints: 1 <= nums.length <= 1000, -2^31 <= nums[i] <= 2^31 - 1",
  tests=[(["{2,4,6,8,10}"], "7"), (["{7,7,7,7,7}"], "16")]),
S("shortest-common-supersequence", cls='''class Solution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        // TODO: write your logic here
        return "";
    }
};''',
  main='''    Solution sol;
    auto isSubseq = [](const string& a, const string& s) {
        size_t i = 0;
        for (char c : s) if (i < a.size() && a[i] == c) ++i;
        return i == a.size();
    };
    auto valid = [&](const string& a, const string& b, const string& r, size_t len) {
        return r.size() == len && isSubseq(a, r) && isSubseq(b, r);
    };
    {  // Test 1: expected length 5 (e.g. "cabac")
        string str1 = "abac", str2 = "cab";
        check<bool>(1, valid(str1, str2, sol.shortestCommonSupersequence(str1, str2), 5), true);
    }
    {  // Test 2: expected length 8 (e.g. "aaaaaaaa")
        string str1 = "aaaaaaaa", str2 = "aaaaaaaa";
        check<bool>(2, valid(str1, str2, sol.shortestCommonSupersequence(str1, str2), 8), true);
    }
    {  // Test 3: expected length 3 ("aba" or "bab")
        string str1 = "ab", str2 = "ba";
        check<bool>(3, valid(str1, str2, sol.shortestCommonSupersequence(str1, str2), 3), true);
    }''',
  desc="Given two strings str1 and str2, return the shortest string that has both str1 and str2 as subsequences. If multiple answers exist, return any of them (tests validate length and subsequence property).\n\nConstraints: 1 <= str1.length, str2.length <= 1000, lowercase English letters"),
]
