/*
 * Data Stream as Disjoint Intervals
 * https://leetcode.com/problems/data-stream-as-disjoint-intervals/
 * Topic: Intervals  >  Pattern: Advanced Interval Structures
 *
 * Problem:
 *   Design SummaryRanges: SummaryRanges() initializes with an empty stream; void addNum(int
 *   value) adds the integer to the stream; int[][] getIntervals() returns a summary of the
 *   integers seen so far as a list of disjoint intervals [start_i, end_i], sorted by start_i.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= value <= 10^4, at most 3*10^4 calls to addNum and getIntervals
 */

#include <bits/stdc++.h>
using namespace std;

class SummaryRanges {
public:
    SummaryRanges() {
        // TODO: write your logic here
    }

    void addNum(int value) {
        // TODO: write your logic here
    }

    vector<vector<int>> getIntervals() {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    {  // Test 1
        SummaryRanges obj;
        obj.addNum(1);
        check<vector<vector<int>>>(1, obj.getIntervals(), {{1, 1}});
        obj.addNum(3);
        check<vector<vector<int>>>(2, obj.getIntervals(), {{1, 1}, {3, 3}});
        obj.addNum(7);
        check<vector<vector<int>>>(3, obj.getIntervals(), {{1, 1}, {3, 3}, {7, 7}});
        obj.addNum(2);
        check<vector<vector<int>>>(4, obj.getIntervals(), {{1, 3}, {7, 7}});
        obj.addNum(6);
        check<vector<vector<int>>>(5, obj.getIntervals(), {{1, 3}, {6, 7}});
    }
    summary();
    return 0;
}
