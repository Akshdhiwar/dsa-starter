/*
 * Detect Squares
 * https://leetcode.com/problems/detect-squares/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Problem:
 *   Implement DetectSquares: void add(vector<int> point) adds a point [x, y] (duplicates
 *   allowed and counted separately); int count(vector<int> point) counts the ways to choose
 *   three stored points that, together with the query point, form an axis-aligned square with
 *   positive area.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   point.length == 2, 0 <= x, y <= 1000, at most 3000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class DetectSquares {
public:
    DetectSquares() {
        // TODO: write your logic here
    }

    void add(vector<int> point) {
    }

    int count(vector<int> point) {
        return 0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    int t = 0;
    DetectSquares d;
    d.add({3, 10});
    d.add({11, 2});
    d.add({3, 2});
    check<int>(++t, d.count({11, 10}), 1);
    check<int>(++t, d.count({14, 8}), 0);
    d.add({11, 2});  // duplicate point
    check<int>(++t, d.count({11, 10}), 2);
    summary();
    return 0;
}
