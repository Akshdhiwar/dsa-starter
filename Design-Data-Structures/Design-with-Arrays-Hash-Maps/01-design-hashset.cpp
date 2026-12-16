/*
 * Design HashSet
 * https://leetcode.com/problems/design-hashset/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Problem:
 *   Design a HashSet without using any built-in hash table libraries. Implement MyHashSet:
 *   void add(int key), void remove(int key), bool contains(int key).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= key <= 10^6, at most 10^4 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class MyHashSet {
public:
    MyHashSet() {
        // TODO: write your logic here
    }

    void add(int key) {
    }

    void remove(int key) {
    }

    bool contains(int key) {
        return false;
    }
};

#include "../../_include/harness.h"

// ---------------- Test cases ----------------

int main() {
    int t = 0;
    MyHashSet s;
    s.add(1);
    s.add(2);
    check<bool>(++t, s.contains(1), true);
    check<bool>(++t, s.contains(3), false);
    s.add(2);
    check<bool>(++t, s.contains(2), true);
    s.remove(2);
    check<bool>(++t, s.contains(2), false);
    s.add(1000000);
    check<bool>(++t, s.contains(1000000), true);
    summary();
    return 0;
}
