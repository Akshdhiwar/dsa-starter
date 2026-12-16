/*
 * My Calendar II
 * https://leetcode.com/problems/my-calendar-ii/
 * Topic: Intervals  >  Pattern: Sweep Line & Scheduling
 *
 * Problem:
 *   Implement MyCalendarTwo: MyCalendarTwo() initializes the calendar; boolean book(int
 *   startTime, int endTime) adds the event [startTime, endTime) if it does not cause a triple
 *   booking (three events sharing some moment), returning true; otherwise returns false and
 *   does not add it.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= start < end <= 10^9, at most 1000 calls to book
 */

#include <bits/stdc++.h>
using namespace std;

class MyCalendarTwo {
public:
    MyCalendarTwo() {
        // TODO: write your logic here
    }

    bool book(int startTime, int endTime) {
        // TODO: write your logic here
        return false;
    }
};

#include "../../_include/harness.h"

// ---------------- Test cases ----------------

int main() {
    {  // Test 1
        MyCalendarTwo obj;
        check<bool>(1, obj.book(10, 20), true);
        check<bool>(2, obj.book(50, 60), true);
        check<bool>(3, obj.book(10, 40), true);
        check<bool>(4, obj.book(5, 15), false);
        check<bool>(5, obj.book(5, 10), true);
        check<bool>(6, obj.book(25, 55), true);
    }
    summary();
    return 0;
}
