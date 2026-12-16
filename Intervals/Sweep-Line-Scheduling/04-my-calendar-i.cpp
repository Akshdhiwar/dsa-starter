/*
 * My Calendar I
 * https://leetcode.com/problems/my-calendar-i/
 * Topic: Intervals  >  Pattern: Sweep Line & Scheduling
 *
 * Problem:
 *   Implement MyCalendar: MyCalendar() initializes the calendar; boolean book(int startTime,
 *   int endTime) adds the event [startTime, endTime) and returns true if it does not cause a
 *   double booking, otherwise returns false and does not add it.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= start < end <= 10^9, at most 1000 calls to book
 */

#include <bits/stdc++.h>
using namespace std;

class MyCalendar {
public:
    MyCalendar() {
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
        MyCalendar obj;
        check<bool>(1, obj.book(10, 20), true);
        check<bool>(2, obj.book(15, 25), false);
        check<bool>(3, obj.book(20, 30), true);
    }
    {  // Test 2
        MyCalendar obj;
        check<bool>(4, obj.book(5, 10), true);
        check<bool>(5, obj.book(0, 5), true);
        check<bool>(6, obj.book(4, 6), false);
    }
    summary();
    return 0;
}
