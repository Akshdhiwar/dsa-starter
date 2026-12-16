/*
 * Design HashMap
 * https://leetcode.com/problems/design-hashmap/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Problem:
 *   Design a HashMap without using any built-in hash table libraries. Implement MyHashMap:
 *   void put(int key, int value) (insert or update), int get(int key) (value or -1 if absent),
 *   void remove(int key).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= key, value <= 10^6, at most 10^4 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class MyHashMap {
public:
    MyHashMap() {
        // TODO: write your logic here
    }

    void put(int key, int value) {
    }

    int get(int key) {
        return 0;
    }

    void remove(int key) {
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    int t = 0;
    MyHashMap m;
    m.put(1, 1);
    m.put(2, 2);
    check<int>(++t, m.get(1), 1);
    check<int>(++t, m.get(3), -1);
    m.put(2, 1);
    check<int>(++t, m.get(2), 1);
    m.remove(2);
    check<int>(++t, m.get(2), -1);
    summary();
    return 0;
}
