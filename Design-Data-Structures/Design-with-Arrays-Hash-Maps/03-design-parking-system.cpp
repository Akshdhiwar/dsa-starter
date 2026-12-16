/*
 * Design Parking System
 * https://leetcode.com/problems/design-parking-system/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Problem:
 *   Design a parking system with three kinds of slots: big (1), medium (2), small (3).
 *   ParkingSystem(int big, int medium, int small) sets the slot counts. bool addCar(int
 *   carType) parks a car of that type if a slot is free and returns true, else returns false.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= big, medium, small <= 1000, carType in {1,2,3}, at most 1000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class ParkingSystem {
public:
    ParkingSystem(int big, int medium, int small) {
        // TODO: write your logic here
    }

    bool addCar(int carType) {
        return false;
    }
};

#include "../../_include/harness.h"

// ---------------- Test cases ----------------

int main() {
    int t = 0;
    ParkingSystem p(1, 1, 0);
    check<bool>(++t, p.addCar(1), true);
    check<bool>(++t, p.addCar(2), true);
    check<bool>(++t, p.addCar(3), false);
    check<bool>(++t, p.addCar(1), false);
    summary();
    return 0;
}
