/*
 * Design Underground System
 * https://leetcode.com/problems/design-underground-system/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Problem:
 *   Implement UndergroundSystem: void checkIn(int id, string stationName, int t), void
 *   checkOut(int id, string stationName, int t), double getAverageTime(string startStation,
 *   string endStation) which returns the average travel time of all completed trips directly
 *   from startStation to endStation. A customer can be checked in at one place at a time.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= id, t <= 10^6, at most 2*10^4 calls, answers within 1e-5 accepted.
 */

#include <bits/stdc++.h>
using namespace std;

class UndergroundSystem {
public:
    UndergroundSystem() {
        // TODO: write your logic here
    }

    void checkIn(int id, string stationName, int t) {
    }

    void checkOut(int id, string stationName, int t) {
    }

    double getAverageTime(string startStation, string endStation) {
        return 0.0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    int t = 0;
    UndergroundSystem u;
    u.checkIn(45, "Leyton", 3);
    u.checkIn(32, "Paradise", 8);
    u.checkIn(27, "Leyton", 10);
    u.checkOut(45, "Waterloo", 15);
    u.checkOut(27, "Waterloo", 20);
    u.checkOut(32, "Cambridge", 22);
    check<double>(++t, u.getAverageTime("Paradise", "Cambridge"), 14.0);
    check<double>(++t, u.getAverageTime("Leyton", "Waterloo"), 11.0);
    u.checkIn(10, "Leyton", 24);
    check<double>(++t, u.getAverageTime("Leyton", "Waterloo"), 11.0);
    u.checkOut(10, "Waterloo", 38);
    check<double>(++t, u.getAverageTime("Leyton", "Waterloo"), 12.0);
    summary();
    return 0;
}
