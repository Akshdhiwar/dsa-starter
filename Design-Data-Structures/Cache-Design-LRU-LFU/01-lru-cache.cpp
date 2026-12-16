/*
 * LRU Cache
 * https://leetcode.com/problems/lru-cache/
 * Topic: Design Data Structures  >  Pattern: Cache Design (LRU / LFU)
 *
 * Problem:
 *   Design a Least Recently Used cache: LRUCache(int capacity); int get(int key) returns the
 *   value or -1 and marks the key as recently used; void put(int key, int value)
 *   inserts/updates and, when over capacity, evicts the least recently used key. get and put
 *   must run in O(1) average time.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= capacity <= 3000, 0 <= key <= 10^4, 0 <= value <= 10^5, at most 2*10^5 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class LRUCache {
public:
    LRUCache(int capacity) {
        // TODO: write your logic here
    }

    int get(int key) {
        return 0;
    }

    void put(int key, int value) {
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    int t = 0;
    LRUCache c(2);
    c.put(1, 1);
    c.put(2, 2);
    check<int>(++t, c.get(1), 1);
    c.put(3, 3);  // evicts key 2
    check<int>(++t, c.get(2), -1);
    c.put(4, 4);  // evicts key 1
    check<int>(++t, c.get(1), -1);
    check<int>(++t, c.get(3), 3);
    check<int>(++t, c.get(4), 4);
    summary();
    return 0;
}
