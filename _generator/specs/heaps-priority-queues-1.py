from gen_lib import S
SPECS = [
S("kth-largest-element-in-a-stream",
  desc="Design a class to find the kth largest element in a stream (kth largest in sorted order, not kth distinct). KthLargest(k, nums) initializes with k and the initial stream; int add(val) appends val and returns the kth largest element.\n\nConstraints: 1 <= k <= 10^4, 0 <= nums.length <= 10^4, -10^4 <= nums[i], val <= 10^4",
  cls='''class KthLargest {
public:
    KthLargest(int k, vector<int>& nums) {
        // TODO: write your logic here
    }

    int add(int val) {
        // TODO: write your logic here
        return 0;
    }
};
''',
  main='''    {  // Test 1: k=3, nums=[4,5,8,2]
        vector<int> nums = {4, 5, 8, 2};
        KthLargest obj(3, nums);
        check<int>(1, obj.add(3), 4);
        check<int>(2, obj.add(5), 5);
        check<int>(3, obj.add(10), 5);
        check<int>(4, obj.add(9), 8);
        check<int>(5, obj.add(4), 8);
    }
    {  // Test 2: k=1, empty stream
        vector<int> nums = {};
        KthLargest obj(1, nums);
        check<int>(6, obj.add(-3), -3);
        check<int>(7, obj.add(-2), -2);
        check<int>(8, obj.add(-4), -2);
    }'''),
S("last-stone-weight", "int lastStoneWeight(vector<int>& stones)",
  desc="Each turn, take the two heaviest stones x <= y and smash them: if x == y both are destroyed, otherwise the stone becomes y - x. Return the weight of the last remaining stone (0 if none).\n\nConstraints: 1 <= stones.length <= 30, 1 <= stones[i] <= 1000",
  tests=[(["{2,7,4,1,8,1}"], "1"), (["{1}"], "1"), (["{3,3}"], "0")]),
S("take-gifts-from-the-richest-pile", "long long pickGifts(vector<int>& gifts, int k)",
  desc="Each second, pick the pile with the most gifts and leave behind floor(sqrt(gifts in pile)) gifts (take the rest). Repeat for k seconds. Return the number of gifts remaining after k seconds.\n\nConstraints: 1 <= gifts.length <= 10^3, 1 <= gifts[i] <= 10^9, 1 <= k <= 10^3",
  tests=[(["{25,64,9,4,100}", "4"], "29"), (["{1,1,1,1}", "4"], "4")]),
S("final-array-state-after-k-multiplication-operations-i", "vector<int> getFinalState(vector<int>& nums, int k, int multiplier)",
  desc="Perform k operations: find the minimum value x in nums (first occurrence if tied) and replace it with x * multiplier. Return the final array.\n\nConstraints: 1 <= nums.length <= 100, 1 <= nums[i] <= 100, 1 <= k <= 10, 1 <= multiplier <= 5",
  tests=[(["{2,1,3,5,6}", "5", "2"], "{8,4,6,5,6}"), (["{1,2}", "3", "4"], "{16,8}")]),
S("kth-largest-element-in-an-array", "int findKthLargest(vector<int>& nums, int k)",
  desc="Return the kth largest element in the array (kth largest in sorted order, not the kth distinct element). Try to solve it without sorting.\n\nConstraints: 1 <= k <= nums.length <= 10^5, -10^4 <= nums[i] <= 10^4",
  tests=[(["{3,2,1,5,6,4}", "2"], "5"), (["{3,2,3,1,2,4,5,5,6}", "4"], "4")]),
S("find-the-kth-largest-integer-in-the-array", "string kthLargestNumber(vector<string>& nums, int k)",
  desc="nums is an array of strings representing integers without leading zeros. Return the string that represents the kth largest integer in nums (duplicates count separately).\n\nConstraints: 1 <= k <= nums.length <= 10^4, 1 <= nums[i].length <= 100",
  tests=[(['{"3","6","7","10"}', "4"], '"3"'), (['{"2","21","12","1"}', "3"], '"2"'), (['{"0","0"}', "2"], '"0"')]),
S("k-closest-points-to-origin", "vector<vector<int>> kClosest(vector<vector<int>>& points, int k)",
  desc="Given points on the X-Y plane and an integer k, return the k closest points to the origin (0, 0) by Euclidean distance. The answer may be returned in any order.\n\nConstraints: 1 <= k <= points.length <= 10^4, -10^4 <= xi, yi <= 10^4",
  unordered=True,
  tests=[(["{{1,3},{-2,2}}", "1"], "{{-2,2}}"), (["{{3,3},{5,-1},{-2,4}}", "2"], "{{3,3},{-2,4}}")]),
S("least-number-of-unique-integers-after-k-removals", "int findLeastNumOfUniqueInts(vector<int>& arr, int k)",
  desc="Given an array of integers arr and an integer k, return the least number of unique integers after removing exactly k elements.\n\nConstraints: 1 <= arr.length <= 10^5, 1 <= arr[i] <= 10^9, 0 <= k <= arr.length",
  tests=[(["{5,5,4}", "1"], "1"), (["{4,3,1,1,3,3,2}", "3"], "2")]),
S("range-sum-of-sorted-subarray-sums", "int rangeSum(vector<int>& nums, int n, int left, int right)",
  desc="Compute the sum of all n*(n+1)/2 non-empty continuous subarrays of nums, sort these sums ascending into a new array, and return the sum of the numbers from index left to index right (1-indexed), modulo 10^9 + 7.\n\nConstraints: n == nums.length, 1 <= nums.length <= 1000, 1 <= nums[i] <= 100, 1 <= left <= right <= n*(n+1)/2",
  tests=[(["{1,2,3,4}", "4", "1", "5"], "13"), (["{1,2,3,4}", "4", "3", "4"], "6"), (["{1,2,3,4}", "4", "1", "10"], "50")]),

S("single-threaded-cpu", "vector<int> getOrder(vector<vector<int>>& tasks)",
  desc="tasks[i] = [enqueueTime_i, processingTime_i]. A single-threaded CPU is idle until a task is available; when idle it picks the available task with the shortest processing time (smallest index on ties) and runs it to completion without interruption. Return the order in which the CPU processes the tasks.\n\nConstraints: 1 <= tasks.length <= 10^5, 1 <= enqueueTime_i, processingTime_i <= 10^9",
  tests=[(["{{1,2},{2,4},{3,2},{4,1}}"], "{0,2,3,1}"), (["{{7,10},{7,12},{7,5},{7,4},{7,2}}"], "{4,3,2,0,1}")]),
S("process-tasks-using-servers", "vector<int> assignTasks(vector<int>& servers, vector<int>& tasks)",
  desc="servers[i] is the weight of server i; tasks[j] is the time task j takes and it is added at second j. A free server with the smallest weight (smallest index on ties) takes the task; if none is free, wait until one frees up. Return ans where ans[j] is the server index that processes task j.\n\nConstraints: 1 <= servers.length, tasks.length <= 2*10^5, 1 <= servers[i], tasks[j] <= 2*10^5",
  tests=[(["{3,3,2}", "{1,2,3,2,1,2}"], "{2,2,0,2,1,2}"), (["{5,1,4,3,2}", "{2,1,2,4,5,2,1}"], "{1,4,1,4,1,3,2}")]),
S("seat-reservation-manager",
  desc="Design a system managing n seats numbered 1..n, all initially unreserved. SeatManager(n) initializes it; int reserve() fetches the smallest-numbered unreserved seat and reserves it; void unreserve(seatNumber) unreserves the given seat.\n\nConstraints: 1 <= n <= 10^5, 1 <= seatNumber <= n, at most 10^5 calls in total",
  cls='''class SeatManager {
public:
    SeatManager(int n) {
        // TODO: write your logic here
    }

    int reserve() {
        // TODO: write your logic here
        return 0;
    }

    void unreserve(int seatNumber) {
        // TODO: write your logic here
    }
};
''',
  main='''    {  // Test 1
        SeatManager obj(5);
        check<int>(1, obj.reserve(), 1);
        check<int>(2, obj.reserve(), 2);
        obj.unreserve(2);
        check<int>(3, obj.reserve(), 2);
        check<int>(4, obj.reserve(), 3);
        check<int>(5, obj.reserve(), 4);
        check<int>(6, obj.reserve(), 5);
        obj.unreserve(5);
        check<int>(7, obj.reserve(), 5);
    }'''),
S("furthest-building-you-can-reach", "int furthestBuilding(vector<int>& heights, int bricks, int ladders)",
  desc="Starting at building 0, move to i+1: if heights[i] >= heights[i+1] no resources are needed; otherwise use one ladder or (heights[i+1] - heights[i]) bricks. Return the furthest building index (0-indexed) you can reach using the given bricks and ladders optimally.\n\nConstraints: 1 <= heights.length <= 10^5, 1 <= heights[i] <= 10^6, 0 <= bricks <= 10^9, 0 <= ladders <= heights.length",
  tests=[(["{4,2,7,6,9,14,12}", "5", "1"], "4"), (["{4,12,2,7,3,18,20,3,19}", "10", "2"], "7"), (["{14,3,19,3}", "17", "0"], "3")]),
S("car-pooling", "bool carPooling(vector<vector<int>>& trips, int capacity)",
  desc="A vehicle with the given capacity only drives east. trips[i] = [numPassengers_i, from_i, to_i]. Return true if it is possible to pick up and drop off all passengers for all trips without ever exceeding capacity.\n\nConstraints: 1 <= trips.length <= 1000, 1 <= numPassengers_i <= 100, 0 <= from_i < to_i <= 1000, 1 <= capacity <= 10^5",
  tests=[(["{{2,1,5},{3,3,7}}", "4"], "false"), (["{{2,1,5},{3,3,7}}", "5"], "true")]),
S("task-scheduler", "int leastInterval(vector<char>& tasks, int n)",
  desc="tasks is an array of CPU tasks labelled A-Z; each takes one unit of time and the CPU may be idle. Between two identical tasks there must be a gap of at least n units. Return the minimum number of units of time to finish all tasks.\n\nConstraints: 1 <= tasks.length <= 10^4, tasks[i] is an uppercase English letter, 0 <= n <= 100",
  tests=[(["{'A','A','A','B','B','B'}", "2"], "8"), (["{'A','A','A','B','B','B'}", "0"], "6"), (["{'A','A','A','A','A','A','B','C','D','E','F','G'}", "2"], "16")]),

S("reorganize-string", "string reorganizeString(string s)",
  desc="Rearrange the characters of s so that no two adjacent characters are the same. Return any valid rearrangement, or an empty string if it is not possible.\n\nConstraints: 1 <= s.length <= 500, s consists of lowercase English letters.",
  tests=[(['"aab"'], '"aba"'), (['"aaab"'], '""')]),
S("longest-happy-string",
  desc="A string is happy if it contains only 'a', 'b', 'c', no substring 'aaa', 'bbb' or 'ccc', at most a occurrences of 'a', at most b of 'b' and at most c of 'c'. Given a, b, c return the longest possible happy string (any one if several exist).\n\nConstraints: 0 <= a, b, c <= 100, a + b + c > 0",
  cls='''class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        // TODO: write your logic here
        return "";
    }
};
''',
  main='''    Solution sol;
    // Several answers are valid, so we validate the properties and the length.
    auto isHappy = [](const string& s, int a, int b, int c) {
        if (s.find("aaa") != string::npos || s.find("bbb") != string::npos || s.find("ccc") != string::npos) return false;
        int ca = count(s.begin(), s.end(), 'a'), cb = count(s.begin(), s.end(), 'b'), cc = count(s.begin(), s.end(), 'c');
        return ca <= a && cb <= b && cc <= c && ca + cb + cc == (int)s.size();
    };
    int cases[][4] = {{1, 1, 7, 8}, {7, 1, 0, 5}, {2, 2, 1, 5}};  // a, b, c, expected length
    for (int i = 0; i < 3; ++i) {
        string s = sol.longestDiverseString(cases[i][0], cases[i][1], cases[i][2]);
        check<bool>(i * 2 + 1, isHappy(s, cases[i][0], cases[i][1], cases[i][2]), true);
        check<int>(i * 2 + 2, (int)s.size(), cases[i][3]);
    }'''),
S("minimize-deviation-in-array", "int minimumDeviation(vector<int>& nums)",
  desc="You may repeat two operations: if an element is even, divide it by 2; if odd, multiply it by 2. The deviation of the array is the maximum difference between any two elements. Return the minimum deviation possible.\n\nConstraints: 2 <= nums.length <= 5*10^4, 1 <= nums[i] <= 10^9",
  tests=[(["{1,2,3,4}"], "1"), (["{4,1,5,20,3}"], "3"), (["{2,10,8}"], "3")]),

S("maximum-subsequence-score", "long long maxScore(vector<int>& nums1, vector<int>& nums2, int k)",
  desc="Choose a subsequence of indices of length k. Its score is (sum of the chosen nums1 values) * (minimum of the chosen nums2 values). Return the maximum possible score.\n\nConstraints: n == nums1.length == nums2.length, 1 <= n <= 10^5, 0 <= nums1[i], nums2[j] <= 10^5, 1 <= k <= n",
  tests=[(["{1,3,3,2}", "{2,1,3,4}", "3"], "12"), (["{4,2,3,1,1}", "{7,5,10,9,6}", "1"], "30")]),
S("ipo", "int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital)",
  desc="You can finish at most k distinct projects before IPO. Project i has pure profit profits[i] and needs minimum capital capital[i] to start. Starting with capital w, and adding each finished project's profit to your capital, return the maximum final capital.\n\nConstraints: 1 <= k <= 10^5, 0 <= w <= 10^9, n == profits.length == capital.length, 1 <= n <= 10^5, 0 <= profits[i] <= 10^4, 0 <= capital[i] <= 10^9",
  tests=[(["2", "0", "{1,2,3}", "{0,1,1}"], "4"), (["3", "0", "{1,2,3}", "{0,1,2}"], "6")]),
S("maximum-performance-of-a-team", "int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k)",
  desc="Choose at most k engineers out of n. The performance of a team is (sum of their speeds) * (minimum efficiency among them). Return the maximum performance modulo 10^9 + 7.\n\nConstraints: 1 <= k <= n <= 10^5, speed.length == efficiency.length == n, 1 <= speed[i] <= 10^5, 1 <= efficiency[i] <= 10^8",
  tests=[(["6", "{2,10,3,1,5,8}", "{5,4,3,9,7,2}", "2"], "60"), (["6", "{2,10,3,1,5,8}", "{5,4,3,9,7,2}", "3"], "68"), (["6", "{2,10,3,1,5,8}", "{5,4,3,9,7,2}", "4"], "72")]),
S("minimum-cost-to-hire-k-workers",
  desc="Each worker has quality[i] and a minimum wage expectation wage[i]. To hire exactly k workers, every hired worker must be paid in proportion to their quality relative to the others in the group, and each must be paid at least their minimum wage. Return the least total amount of money needed (answers within 10^-5 are accepted).\n\nConstraints: n == quality.length == wage.length, 1 <= k <= n <= 10^4, 1 <= quality[i], wage[i] <= 10^4",
  cls='''class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        // TODO: write your logic here
        return 0.0;
    }
};
''',
  main='''    Solution sol;
    auto close = [](double got, double expected) { return fabs(got - expected) < 1e-5; };
    {  // Test 1
        vector<int> quality = {10, 20, 5}, wage = {70, 50, 30};
        check<bool>(1, close(sol.mincostToHireWorkers(quality, wage, 2), 105.0), true);
    }
    {  // Test 2
        vector<int> quality = {3, 1, 10, 10, 1}, wage = {4, 8, 2, 2, 7};
        check<bool>(2, close(sol.mincostToHireWorkers(quality, wage, 3), 30.66667), true);
    }'''),
S("number-of-flowers-in-full-bloom", "vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people)",
  desc="flowers[i] = [start_i, end_i] means the i-th flower is in full bloom from start_i to end_i (inclusive). people[i] is the time the i-th person arrives. Return an array answer where answer[i] is the number of flowers in full bloom when the i-th person arrives.\n\nConstraints: 1 <= flowers.length <= 5*10^4, 1 <= start_i <= end_i <= 10^9, 1 <= people.length <= 5*10^4, 1 <= people[i] <= 10^9",
  tests=[(["{{1,6},{3,7},{9,12},{4,13}}", "{2,3,7,11}"], "{1,2,2,2}"), (["{{1,10},{3,3}}", "{3,3,2}"], "{2,2,1}")]),
S("smallest-range-covering-elements-from-k-lists", "vector<int> smallestRange(vector<vector<int>>& nums)",
  desc="You have k lists of integers sorted in non-decreasing order. Find the smallest range [a, b] that includes at least one number from each of the k lists. Range [a,b] is smaller than [c,d] if b - a < d - c, or a < c when b - a == d - c.\n\nConstraints: nums.length == k, 1 <= k <= 3500, 1 <= nums[i].length <= 50, -10^5 <= nums[i][j] <= 10^5",
  tests=[(["{{4,10,15,24,26},{0,9,12,20},{5,18,22,30}}"], "{20,24}"), (["{{1,2,3},{1,2,3},{1,2,3}}"], "{1,1}")]),

S("find-median-from-data-stream",
  desc="Design MedianFinder: MedianFinder() initializes the object; void addNum(int num) adds an integer from the data stream; double findMedian() returns the median of all elements so far (the mean of the two middle values when the count is even).\n\nConstraints: -10^5 <= num <= 10^5, findMedian is called only after at least one element has been added, at most 5*10^4 calls",
  cls='''class MedianFinder {
public:
    MedianFinder() {
        // TODO: write your logic here
    }

    void addNum(int num) {
        // TODO: write your logic here
    }

    double findMedian() {
        // TODO: write your logic here
        return 0.0;
    }
};
''',
  main='''    {  // Test 1
        MedianFinder obj;
        obj.addNum(1);
        obj.addNum(2);
        check<double>(1, obj.findMedian(), 1.5);
        obj.addNum(3);
        check<double>(2, obj.findMedian(), 2.0);
    }
    {  // Test 2
        MedianFinder obj;
        obj.addNum(-1);
        check<double>(3, obj.findMedian(), -1.0);
        obj.addNum(-2);
        check<double>(4, obj.findMedian(), -1.5);
        obj.addNum(-3);
        check<double>(5, obj.findMedian(), -2.0);
    }'''),
S("find-building-where-alice-and-bob-can-meet", "vector<int> leftmostBuildingQueries(vector<int>& heights, vector<vector<int>>& queries)",
  desc="heights[i] is the height of the i-th building. A person in building i can move to any building j > i if heights[i] < heights[j]. For each query [a_i, b_i], Alice starts at a_i and Bob at b_i; find the index of the leftmost building where both can meet, or -1 if they cannot.\n\nConstraints: 1 <= heights.length <= 5*10^4, 1 <= heights[i] <= 10^9, 1 <= queries.length <= 5*10^4, 0 <= a_i, b_i < heights.length",
  tests=[(["{6,4,8,5,2,7}", "{{0,1},{0,3},{2,4},{3,4},{2,2}}"], "{2,5,-1,5,2}"), (["{5,3,8,2,6,1,4,6}", "{{0,7},{3,5},{5,2},{3,0},{1,6}}"], "{7,6,-1,4,6}")]),
]
