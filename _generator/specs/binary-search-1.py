from gen_lib import S

GUESS_CLS = r'''
// Forward declaration of the guess API (provided by LeetCode).
// Returns -1 if num is higher than the picked number, 1 if lower, 0 if equal.
static int g_pick = 0;
int guess(int num) { return g_pick < num ? -1 : (g_pick > num ? 1 : 0); }

class Solution {
public:
    int guessNumber(int n) {
        // TODO: write your logic here
        return -1;
    }
};
'''
GUESS_MAIN = r'''    Solution sol;
    { g_pick = 6; check<int>(1, sol.guessNumber(10), 6); }
    { g_pick = 1; check<int>(2, sol.guessNumber(1), 1); }
    { g_pick = 1; check<int>(3, sol.guessNumber(2), 1); }
    { g_pick = 2147483647; check<int>(4, sol.guessNumber(2147483647), 2147483647); }'''

MOUNTAIN_CLS = r'''
// This is the MountainArray's API interface (provided by LeetCode). You should not implement it.
class MountainArray {
    vector<int> a;
public:
    MountainArray(vector<int> v) : a(move(v)) {}
    int get(int index) { return a[index]; }
    int length() { return (int)a.size(); }
};

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        // TODO: write your logic here
        return -1;
    }
};
'''
MOUNTAIN_MAIN = r'''    Solution sol;
    { MountainArray m({1,2,3,4,5,3,1}); check<int>(1, sol.findInMountainArray(3, m), 2); }
    { MountainArray m({0,1,2,4,2,1}); check<int>(2, sol.findInMountainArray(3, m), -1); }
    { MountainArray m({1,5,2}); check<int>(3, sol.findInMountainArray(2, m), 2); }'''

TIMEMAP_CLS = r'''
class TimeMap {
public:
    TimeMap() {
        // TODO: initialize your data structure here
    }

    void set(string key, string value, int timestamp) {
        // TODO: write your logic here
    }

    string get(string key, int timestamp) {
        // TODO: write your logic here
        return "";
    }
};
'''
TIMEMAP_MAIN = r'''    {
        TimeMap tm;
        tm.set("foo", "bar", 1);
        check<string>(1, tm.get("foo", 1), "bar");
        check<string>(2, tm.get("foo", 3), "bar");
        tm.set("foo", "bar2", 4);
        check<string>(3, tm.get("foo", 4), "bar2");
        check<string>(4, tm.get("foo", 5), "bar2");
        check<string>(5, tm.get("foo", 0), "");
        check<string>(6, tm.get("baz", 10), "");
    }'''

RANDOM_CLS = r'''
class Solution {
public:
    Solution(vector<int>& w) {
        // TODO: initialize your data structure here
    }

    int pickIndex() {
        // TODO: write your logic here
        return -1;
    }
};
'''
RANDOM_MAIN = r'''    {   // Test 1: single weight -> always index 0
        vector<int> w = {1};
        Solution s(w);
        bool ok = true;
        for (int i = 0; i < 100; ++i) ok = ok && (s.pickIndex() == 0);
        check<bool>(1, ok, true);
    }
    {   // Test 2: w = {1,3} -> index 1 should be picked ~75% of the time
        vector<int> w = {1, 3};
        Solution s(w);
        int N = 20000, c1 = 0; bool inRange = true;
        for (int i = 0; i < N; ++i) { int p = s.pickIndex(); if (p < 0 || p > 1) inRange = false; c1 += (p == 1); }
        double r = (double)c1 / N;
        check<bool>(2, inRange && r > 0.70 && r < 0.80, true);
    }
    {   // Test 3: w = {2,2,6} -> indices picked ~ 20% / 20% / 60%
        vector<int> w = {2, 2, 6};
        Solution s(w);
        int N = 30000, c[3] = {0, 0, 0}; bool inRange = true;
        for (int i = 0; i < N; ++i) { int p = s.pickIndex(); if (p < 0 || p > 2) { inRange = false; continue; } ++c[p]; }
        bool ok = inRange && c[0] > 0.17 * N && c[0] < 0.23 * N && c[1] > 0.17 * N && c[1] < 0.23 * N && c[2] > 0.56 * N && c[2] < 0.64 * N;
        check<bool>(3, ok, true);
    }'''

SPECS = [
S("binary-search", "int search(vector<int>& nums, int target)",
  desc="Given a sorted (ascending) array of distinct integers nums and a target, return the index of target in nums, or -1 if it does not exist. You must write an O(log n) algorithm.\n\nConstraints: 1 <= nums.length <= 10^4, all values distinct.",
  tests=[(["{-1,0,3,5,9,12}", "9"], "4"), (["{-1,0,3,5,9,12}", "2"], "-1"), (["{5}", "5"], "0")]),
S("search-insert-position", "int searchInsert(vector<int>& nums, int target)",
  desc="Given a sorted array of distinct integers and a target, return the index if the target is found; otherwise return the index where it would be inserted in order. You must write an O(log n) algorithm.\n\nConstraints: 1 <= nums.length <= 10^4",
  tests=[(["{1,3,5,6}", "5"], "2"), (["{1,3,5,6}", "2"], "1"), (["{1,3,5,6}", "7"], "4"), (["{1,3,5,6}", "0"], "0")]),
S("guess-number-higher-or-lower", cls=GUESS_CLS, main=GUESS_MAIN,
  desc="I pick a number from 1 to n. You guess a number; the pre-defined API int guess(int num) returns -1 if your guess is higher than the picked number, 1 if it is lower, and 0 if it is equal. Return the number I picked.\n\nConstraints: 1 <= n <= 2^31 - 1, 1 <= pick <= n"),
S("arranging-coins", "int arrangeCoins(int n)",
  desc="You have n coins and want to build a staircase where the i-th row has exactly i coins. The last row may be incomplete. Return the number of complete rows.\n\nConstraints: 1 <= n <= 2^31 - 1",
  tests=[(["5"], "2"), (["8"], "3"), (["1"], "1"), (["2147483647"], "65535")]),
S("valid-perfect-square", "bool isPerfectSquare(int num)",
  desc="Given a positive integer num, return true if num is a perfect square, else false. Do not use any built-in library function such as sqrt.\n\nConstraints: 1 <= num <= 2^31 - 1",
  tests=[(["16"], "true"), (["14"], "false"), (["1"], "true"), (["2147483647"], "false")]),
S("sqrtx", "int mySqrt(int x)",
  desc="Given a non-negative integer x, return the square root of x rounded down to the nearest integer. You must not use any built-in exponent function or operator.\n\nConstraints: 0 <= x <= 2^31 - 1",
  tests=[(["4"], "2"), (["8"], "2"), (["0"], "0"), (["2147483647"], "46340")]),
S("kth-missing-positive-number", "int findKthPositive(vector<int>& arr, int k)",
  desc="Given a strictly increasing array arr of positive integers and an integer k, return the k-th positive integer that is missing from this array.\n\nConstraints: 1 <= arr.length <= 1000, 1 <= arr[i] <= 1000, 1 <= k <= 1000",
  tests=[(["{2,3,4,7,11}", "5"], "9"), (["{1,2,3,4}", "2"], "6"), (["{2}", "1"], "1")]),
S("find-first-and-last-position-of-element-in-sorted-array", "vector<int> searchRange(vector<int>& nums, int target)",
  desc="Given a non-decreasing array of integers nums, find the starting and ending position of a given target. Return [-1, -1] if the target is not found. You must write an O(log n) algorithm.\n\nConstraints: 0 <= nums.length <= 10^5",
  tests=[(["{5,7,7,8,8,10}", "8"], "{3,4}"), (["{5,7,7,8,8,10}", "6"], "{-1,-1}"), (["{}", "0"], "{-1,-1}"), (["{2,2}", "2"], "{0,1}")]),
S("single-element-in-a-sorted-array", "int singleNonDuplicate(vector<int>& nums)",
  desc="You are given a sorted array in which every element appears exactly twice, except for one element which appears exactly once. Return the single element. Your solution must run in O(log n) time and O(1) space.\n\nConstraints: 1 <= nums.length <= 10^5",
  tests=[(["{1,1,2,3,3,4,4,8,8}"], "2"), (["{3,3,7,7,10,11,11}"], "10"), (["{1}"], "1")]),
S("find-k-closest-elements", "vector<int> findClosestElements(vector<int>& arr, int k, int x)",
  desc="Given a sorted integer array arr, two integers k and x, return the k closest integers to x in the array, sorted in ascending order. An integer a is closer to x than b if |a-x| < |b-x|, or |a-x| == |b-x| and a < b.\n\nConstraints: 1 <= k <= arr.length <= 10^4",
  tests=[(["{1,2,3,4,5}", "4", "3"], "{1,2,3,4}"), (["{1,1,2,3,4,5}", "4", "-1"], "{1,1,2,3}"), (["{1,2,3,4,5}", "2", "10"], "{4,5}")]),
S("find-minimum-in-rotated-sorted-array", "int findMin(vector<int>& nums)",
  desc="A sorted array of unique elements was rotated between 1 and n times. Return the minimum element. You must write an algorithm that runs in O(log n) time.\n\nConstraints: 1 <= nums.length <= 5000, all integers unique.",
  tests=[(["{3,4,5,1,2}"], "1"), (["{4,5,6,7,0,1,2}"], "0"), (["{11,13,15,17}"], "11")]),
S("search-in-rotated-sorted-array", "int search(vector<int>& nums, int target)",
  desc="A sorted array of distinct values was possibly rotated at an unknown pivot. Given the rotated array and a target, return the index of target or -1 if it is not present. You must write an O(log n) algorithm.\n\nConstraints: 1 <= nums.length <= 5000, all values distinct.",
  tests=[(["{4,5,6,7,0,1,2}", "0"], "4"), (["{4,5,6,7,0,1,2}", "3"], "-1"), (["{1}", "0"], "-1")]),
S("search-in-rotated-sorted-array-ii", "bool search(vector<int>& nums, int target)",
  desc="A non-decreasing array (values may repeat) was possibly rotated at an unknown pivot. Return true if target is in nums, otherwise false. Try to decrease the overall operation steps as much as possible.\n\nConstraints: 1 <= nums.length <= 5000",
  tests=[(["{2,5,6,0,0,1,2}", "0"], "true"), (["{2,5,6,0,0,1,2}", "3"], "false"), (["{1,0,1,1,1}", "0"], "true")]),
S("find-peak-element", "int findPeakElement(vector<int>& nums)",
  desc="A peak element is strictly greater than its neighbors; nums[-1] and nums[n] are considered -infinity. Return the index of any peak element in O(log n) time. (The tests below use arrays with a single peak so the answer is unique.)\n\nConstraints: 1 <= nums.length <= 1000, nums[i] != nums[i+1]",
  tests=[(["{1,2,3,1}"], "2"), (["{1,2,1}"], "1"), (["{1}"], "0"), (["{1,2,3,4,5}"], "4")]),
S("find-a-peak-element-ii", "vector<int> findPeakGrid(vector<vector<int>>& mat)",
  desc="A peak in a matrix is strictly greater than all its 4-directional neighbors (outside the matrix counts as -1). Return the 0-indexed position [i, j] of any peak, in O(m log n) or O(n log m) time. (The tests below use matrices with a single peak so the answer is unique.)\n\nConstraints: 1 <= m, n <= 500, no two adjacent cells are equal.",
  tests=[(["{{1,2},{3,4}}"], "{1,1}"), (["{{1,2,3},{4,5,6},{7,8,9}}"], "{2,2}"), (["{{5}}"], "{0,0}")]),
S("find-in-mountain-array", cls=MOUNTAIN_CLS, main=MOUNTAIN_MAIN,
  desc="A mountain array strictly increases to a peak then strictly decreases. You can only access it through MountainArray.get(k) and MountainArray.length(). Return the minimum index where mountainArr.get(index) == target, or -1 if none. Make at most 100 calls to get().\n\nConstraints: 3 <= mountainArr.length() <= 10^4, 0 <= target <= 10^9"),
S("search-a-2d-matrix", "bool searchMatrix(vector<vector<int>>& matrix, int target)",
  desc="An m x n matrix has each row sorted ascending and the first integer of each row greater than the last integer of the previous row. Return true if target is in the matrix. Solve in O(log(m*n)).\n\nConstraints: 1 <= m, n <= 100",
  tests=[(["{{1,3,5,7},{10,11,16,20},{23,30,34,60}}", "3"], "true"), (["{{1,3,5,7},{10,11,16,20},{23,30,34,60}}", "13"], "false"), (["{{1}}", "1"], "true")]),
S("search-a-2d-matrix-ii", "bool searchMatrix(vector<vector<int>>& matrix, int target)",
  desc="Search for target in an m x n matrix where every row is sorted ascending left to right and every column is sorted ascending top to bottom. Return true if target exists.\n\nConstraints: 1 <= m, n <= 300",
  tests=[(["{{1,4,7,11,15},{2,5,8,12,19},{3,6,9,16,22},{10,13,14,17,24},{18,21,23,26,30}}", "5"], "true"),
         (["{{1,4,7,11,15},{2,5,8,12,19},{3,6,9,16,22},{10,13,14,17,24},{18,21,23,26,30}}", "20"], "false")]),
S("time-based-key-value-store", cls=TIMEMAP_CLS, main=TIMEMAP_MAIN,
  desc="Design a time-based key-value data structure. set(key, value, timestamp) stores the key with the value at the given time. get(key, timestamp) returns the value whose timestamp_prev <= timestamp is the largest for that key, or \"\" if none exists. Timestamps passed to set are strictly increasing.\n\nConstraints: 1 <= timestamp <= 10^7"),
S("successful-pairs-of-spells-and-potions", "vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success)",
  desc="For each spell, count the potions such that spells[i] * potions[j] >= success. Return an array pairs where pairs[i] is the number of potions that form a successful pair with the i-th spell.\n\nConstraints: n == spells.length, m == potions.length, 1 <= n, m <= 10^5, 1 <= success <= 10^10",
  tests=[(["{5,1,3}", "{1,2,3,4,5}", "7"], "{4,0,3}"), (["{3,1,2}", "{8,5,8}", "16"], "{2,0,2}")]),
S("most-beautiful-item-for-each-query", "vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries)",
  desc="items[i] = [price_i, beauty_i]. For each queries[j], return the maximum beauty of an item whose price <= queries[j], or 0 if no such item exists.\n\nConstraints: 1 <= items.length, queries.length <= 10^5",
  tests=[(["{{1,2},{3,2},{2,4},{5,6},{3,5}}", "{1,2,3,4,5,6}"], "{2,4,5,5,6,6}"), (["{{1,2},{1,2},{1,3},{1,4}}", "{1}"], "{4}"), (["{{10,1000}}", "{5}"], "{0}")]),
S("random-pick-with-weight", cls=RANDOM_CLS, main=RANDOM_MAIN,
  desc="Given a 0-indexed array of positive integers w where w[i] is the weight of index i, implement pickIndex() which randomly picks an index in [0, w.length - 1] with probability w[i] / sum(w).\n\nConstraints: 1 <= w.length <= 10^4, 1 <= w[i] <= 10^5. (Tests below check the distribution statistically.)"),
S("search-suggestions-system", "vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord)",
  desc="After each character of searchWord is typed, suggest at most three product names from products having a common prefix with it. If more than three match, return the three lexicographically smallest. Return a list of lists of suggestions after each character.\n\nConstraints: 1 <= products.length <= 1000, 1 <= searchWord.length <= 1000",
  tests=[(['{"mobile","mouse","moneypot","monitor","mousepad"}', '"mouse"'], '{{"mobile","moneypot","monitor"},{"mobile","moneypot","monitor"},{"mouse","mousepad"},{"mouse","mousepad"},{"mouse","mousepad"}}'),
         (['{"havana"}', '"havana"'], '{{"havana"},{"havana"},{"havana"},{"havana"},{"havana"},{"havana"}}'),
         (['{"bags","baggage","banner","box","cloths"}', '"bags"'], '{{"baggage","bags","banner"},{"baggage","bags","banner"},{"baggage","bags"},{"bags"}}')]),
S("count-the-number-of-fair-pairs", "long long countFairPairs(vector<int>& nums, int lower, int upper)",
  desc="Return the number of fair pairs (i, j) with 0 <= i < j < n such that lower <= nums[i] + nums[j] <= upper.\n\nConstraints: 1 <= nums.length <= 10^5, -10^9 <= nums[i] <= 10^9, -10^9 <= lower <= upper <= 10^9",
  tests=[(["{0,1,7,4,4,5}", "3", "6"], "6"), (["{1,7,9,2,5}", "11", "11"], "1")]),
S("koko-eating-bananas", "int minEatingSpeed(vector<int>& piles, int h)",
  desc="Koko has piles of bananas and h hours. Each hour she picks one pile and eats k bananas from it (finishing the pile if it has fewer). Return the minimum integer eating speed k such that she can eat all bananas within h hours.\n\nConstraints: 1 <= piles.length <= h <= 10^9, 1 <= piles[i] <= 10^9",
  tests=[(["{3,6,7,11}", "8"], "4"), (["{30,11,23,4,20}", "5"], "30"), (["{30,11,23,4,20}", "6"], "23")]),
S("capacity-to-ship-packages-within-d-days", "int shipWithinDays(vector<int>& weights, int days)",
  desc="Packages must be shipped in the given order within days days. Each day, load packages in order without exceeding the ship's weight capacity. Return the least weight capacity that ships all packages within days days.\n\nConstraints: 1 <= days <= weights.length <= 5 * 10^4, 1 <= weights[i] <= 500",
  tests=[(["{1,2,3,4,5,6,7,8,9,10}", "5"], "15"), (["{3,2,2,4,1,4}", "3"], "6"), (["{1,2,3,1,1}", "4"], "3")]),
S("minimum-number-of-days-to-make-m-bouquets", "int minDays(vector<int>& bloomDay, int m, int k)",
  desc="bloomDay[i] is the day the i-th flower blooms. A bouquet needs k adjacent bloomed flowers. Return the minimum number of days needed to make m bouquets, or -1 if impossible.\n\nConstraints: 1 <= bloomDay.length <= 10^5, 1 <= m <= 10^6, 1 <= k <= n",
  tests=[(["{1,10,3,10,2}", "3", "1"], "3"), (["{1,10,3,10,2}", "3", "2"], "-1"), (["{7,7,7,7,12,7,7}", "2", "3"], "12")]),
S("find-the-smallest-divisor-given-a-threshold", "int smallestDivisor(vector<int>& nums, int threshold)",
  desc="Choose a positive integer divisor, divide all of nums by it, round each result up, and sum. Return the smallest divisor such that the sum is <= threshold.\n\nConstraints: 1 <= nums.length <= 5 * 10^4, nums.length <= threshold <= 10^6",
  tests=[(["{1,2,5,9}", "6"], "5"), (["{44,22,33,11,1}", "5"], "44")]),
S("maximum-candies-allocated-to-k-children", "int maximumCandies(vector<int>& candies, long long k)",
  desc="candies[i] is a pile of candies. You may split piles into sub-piles but not merge. Allocate piles to k children so each gets the same number of candies from a single pile (some piles may go unused). Return the maximum candies each child can get.\n\nConstraints: 1 <= candies.length <= 10^5, 1 <= candies[i] <= 10^7, 1 <= k <= 10^12",
  tests=[(["{5,8,6}", "3"], "5"), (["{2,5}", "11"], "0")]),
S("minimum-limit-of-balls-in-a-bag", "int minimumSize(vector<int>& nums, int maxOperations)",
  desc="nums[i] is the number of balls in the i-th bag. In one operation you split a bag into two bags with positive balls. Do at most maxOperations operations to minimize the penalty (the maximum number of balls in a bag). Return the minimum possible penalty.\n\nConstraints: 1 <= nums.length <= 10^5, 1 <= maxOperations, nums[i] <= 10^9",
  tests=[(["{9}", "2"], "3"), (["{2,4,8,2}", "4"], "2")]),
S("minimized-maximum-of-products-distributed-to-any-store", "int minimizedMaximum(int n, vector<int>& quantities)",
  desc="There are n stores and m product types, quantities[i] units of type i. Distribute all products so each store gets at most one product type (any amount), minimizing x, the maximum number of products given to any store. Return the minimum possible x.\n\nConstraints: m == quantities.length, 1 <= m <= n <= 10^5, 1 <= quantities[i] <= 10^5",
  tests=[(["6", "{11,6}"], "3"), (["7", "{15,10,10}"], "5"), (["1", "{100000}"], "100000")]),
S("minimum-time-to-repair-cars", "long long repairCars(vector<int>& ranks, int cars)",
  desc="A mechanic with rank r repairs n cars in r * n^2 minutes. Given the mechanics' ranks and the number of cars, return the minimum time to repair all cars (mechanics work simultaneously).\n\nConstraints: 1 <= ranks.length <= 10^5, 1 <= ranks[i] <= 100, 1 <= cars <= 10^6",
  tests=[(["{4,2,3,1}", "10"], "16"), (["{5,1,8}", "6"], "16")]),
S("maximum-number-of-removable-characters", "int maximumRemovals(string s, string p, vector<int>& removable)",
  desc="p is a subsequence of s. Find the largest k such that after removing the characters of s at indices removable[0..k-1], p is still a subsequence of s. Return that maximum k.\n\nConstraints: 1 <= p.length <= s.length <= 10^5, removable is a set of distinct indices",
  tests=[(['"abcacb"', '"ab"', "{3,1,0}"], "2"), (['"abcbddddd"', '"abcd"', "{3,2,1,4,5,6}"], "1"), (['"abcab"', '"abc"', "{0,1,2,3,4}"], "0")]),
S("house-robber-iv", "int minCapability(vector<int>& nums, int k)",
  desc="A robber steals from at least k houses and never from adjacent houses. His capability is the maximum amount stolen from a single house. Return the minimum capability that lets him steal from at least k houses.\n\nConstraints: 1 <= nums.length <= 10^5, 1 <= k <= (nums.length + 1) / 2",
  tests=[(["{2,3,5,9}", "2"], "5"), (["{2,7,9,3,1}", "2"], "2")]),
S("minimize-the-maximum-difference-of-pairs", "int minimizeMax(vector<int>& nums, int p)",
  desc="Find p disjoint index pairs from nums such that the maximum absolute difference among the pairs is minimized. Return that minimum maximum difference (0 if p == 0).\n\nConstraints: 1 <= nums.length <= 10^5, 0 <= p <= nums.length / 2",
  tests=[(["{10,1,2,7,1,3}", "2"], "1"), (["{4,2,1,2}", "1"], "0")]),
S("split-array-largest-sum", "int splitArray(vector<int>& nums, int k)",
  desc="Split nums into k non-empty contiguous subarrays so that the largest subarray sum is minimized. Return that minimized largest sum.\n\nConstraints: 1 <= nums.length <= 1000, 0 <= nums[i] <= 10^6, 1 <= k <= min(50, nums.length)",
  tests=[(["{7,2,5,10,8}", "2"], "18"), (["{1,2,3,4,5}", "2"], "9"), (["{1,4,4}", "3"], "4")]),
S("find-k-th-smallest-pair-distance", "int smallestDistancePair(vector<int>& nums, int k)",
  desc="The distance of a pair (i, j) with i < j is |nums[i] - nums[j]|. Return the k-th smallest distance among all such pairs.\n\nConstraints: 2 <= n <= 10^4, 0 <= nums[i] <= 10^6, 1 <= k <= n * (n - 1) / 2",
  tests=[(["{1,3,1}", "1"], "0"), (["{1,1,1}", "2"], "0"), (["{1,6,1}", "3"], "5")]),
S("kth-smallest-product-of-two-sorted-arrays", "long long kthSmallestProduct(vector<int>& nums1, vector<int>& nums2, long long k)",
  desc="Given two sorted 0-indexed arrays nums1 and nums2 and an integer k, return the k-th (1-based) smallest product nums1[i] * nums2[j] over all pairs.\n\nConstraints: 1 <= nums1.length, nums2.length <= 5 * 10^4, -10^5 <= values <= 10^5, 1 <= k <= nums1.length * nums2.length",
  tests=[(["{2,5}", "{3,4}", "2"], "8"), (["{-4,-2,0,3}", "{2,4}", "6"], "0"), (["{-2,-1,0,1,2}", "{-3,-1,2,4,5}", "3"], "-6")]),
S("median-of-two-sorted-arrays", "double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2)",
  desc="Given two sorted arrays nums1 and nums2 of sizes m and n, return the median of the two sorted arrays. The overall run time complexity should be O(log (m+n)).\n\nConstraints: 0 <= m, n <= 1000, 1 <= m + n <= 2000",
  tests=[(["{1,3}", "{2}"], "2.0"), (["{1,2}", "{3,4}"], "2.5"), (["{}", "{1}"], "1.0")]),
]
