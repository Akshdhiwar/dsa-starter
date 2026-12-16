/*
 * Insert Delete Get Random O(1)
 * https://leetcode.com/problems/insert-delete-getrandom-o1/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Problem:
 *   Implement RandomizedSet: bool insert(int val) inserts val if absent (true if inserted);
 *   bool remove(int val) removes val if present (true if removed); int getRandom() returns a
 *   random element, each element with equal probability. Each function must run in average
 *   O(1).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   -2^31 <= val <= 2^31 - 1, getRandom is called only when the set is non- empty.
 */

#include <bits/stdc++.h>
using namespace std;

class RandomizedSet {
public:
    RandomizedSet() {
        // TODO: write your logic here
    }

    bool insert(int val) {
        return false;
    }

    bool remove(int val) {
        return false;
    }

    int getRandom() {
        return 0;
    }
};

#include "../../_include/harness.h"

// ---------------- Test cases ----------------

int main() {
    int t = 0;
    RandomizedSet rs;
    check<bool>(++t, rs.insert(1), true);
    check<bool>(++t, rs.remove(2), false);
    check<bool>(++t, rs.insert(2), true);
    { int r = rs.getRandom(); check<bool>(++t, r == 1 || r == 2, true); }
    check<bool>(++t, rs.remove(1), true);
    check<bool>(++t, rs.insert(2), false);
    check<int>(++t, rs.getRandom(), 2);
    // all elements should eventually be returned
    RandomizedSet r2;
    r2.insert(10); r2.insert(20); r2.insert(30);
    set<int> seen;
    for (int i = 0; i < 500; ++i) seen.insert(r2.getRandom());
    check<set<int>>(++t, seen, {10, 20, 30});
    summary();
    return 0;
}
