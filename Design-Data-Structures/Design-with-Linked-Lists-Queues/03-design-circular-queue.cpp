/*
 * Design Circular Queue
 * https://leetcode.com/problems/design-circular-queue/
 * Topic: Design Data Structures  >  Pattern: Design with Linked Lists & Queues
 *
 * Problem:
 *   Design a circular queue of fixed capacity k: MyCircularQueue(int k); bool enQueue(int
 *   value); bool deQueue(); int Front() (-1 if empty); int Rear() (-1 if empty); bool
 *   isEmpty(); bool isFull().
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= k <= 1000, 0 <= value <= 1000, at most 3000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class MyCircularQueue {
public:
    MyCircularQueue(int k) {
        // TODO: write your logic here
    }

    bool enQueue(int value) {
        return false;
    }

    bool deQueue() {
        return false;
    }

    int Front() {
        return 0;
    }

    int Rear() {
        return 0;
    }

    bool isEmpty() {
        return false;
    }

    bool isFull() {
        return false;
    }
};

#include "../../_include/harness.h"

// ---------------- Test cases ----------------

int main() {
    int t = 0;
    MyCircularQueue q(3);
    check<bool>(++t, q.isEmpty(), true);
    check<int>(++t, q.Front(), -1);
    check<bool>(++t, q.enQueue(1), true);
    check<bool>(++t, q.enQueue(2), true);
    check<bool>(++t, q.enQueue(3), true);
    check<bool>(++t, q.enQueue(4), false);
    check<int>(++t, q.Rear(), 3);
    check<bool>(++t, q.isFull(), true);
    check<bool>(++t, q.deQueue(), true);
    check<bool>(++t, q.enQueue(4), true);
    check<int>(++t, q.Rear(), 4);
    check<int>(++t, q.Front(), 2);
    summary();
    return 0;
}
