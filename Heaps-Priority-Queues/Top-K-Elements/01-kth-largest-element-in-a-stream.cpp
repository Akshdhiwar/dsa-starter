/*
 * Kth Largest Element In a Stream
 * https://leetcode.com/problems/kth-largest-element-in-a-stream/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Problem:
 *   Design a class to find the kth largest element in a stream (kth largest in sorted order,
 *   not kth distinct). KthLargest(k, nums) initializes with k and the initial stream; int
 *   add(val) appends val and returns the kth largest element.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= k <= 10^4, 0 <= nums.length <= 10^4, -10^4 <= nums[i], val <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class KthLargest {
public:
    KthLargest(int k, vector<int>& nums) {
        // TODO: write your logic here
    }

    int add(int val) {
        // TODO: write your logic here
        return 0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    {  // Test 1: k=3, nums=[4,5,8,2]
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
    }
    summary();
    return 0;
}
