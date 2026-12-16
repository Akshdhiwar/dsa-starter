/*
 * Find Median From Data Stream
 * https://leetcode.com/problems/find-median-from-data-stream/
 * Topic: Heaps / Priority Queues  >  Pattern: Two Heaps
 *
 * Problem:
 *   Design MedianFinder: MedianFinder() initializes the object; void addNum(int num) adds an
 *   integer from the data stream; double findMedian() returns the median of all elements so
 *   far (the mean of the two middle values when the count is even).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   -10^5 <= num <= 10^5, findMedian is called only after at least one element has been added,
 *   at most 5*10^4 calls
 */

#include <bits/stdc++.h>
using namespace std;

class MedianFinder {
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

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    {  // Test 1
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
    }
    summary();
    return 0;
}
