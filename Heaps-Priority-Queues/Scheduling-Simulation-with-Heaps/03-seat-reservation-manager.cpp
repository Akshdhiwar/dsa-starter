/*
 * Seat Reservation Manager
 * https://leetcode.com/problems/seat-reservation-manager/
 * Topic: Heaps / Priority Queues  >  Pattern: Scheduling & Simulation with Heaps
 *
 * Problem:
 *   Design a system managing n seats numbered 1..n, all initially unreserved. SeatManager(n)
 *   initializes it; int reserve() fetches the smallest-numbered unreserved seat and reserves
 *   it; void unreserve(seatNumber) unreserves the given seat.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= n <= 10^5, 1 <= seatNumber <= n, at most 10^5 calls in total
 */

#include <bits/stdc++.h>
using namespace std;

class SeatManager {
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

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    {  // Test 1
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
    }
    summary();
    return 0;
}
