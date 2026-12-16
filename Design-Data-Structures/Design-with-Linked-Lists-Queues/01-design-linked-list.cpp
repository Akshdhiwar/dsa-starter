/*
 * Design Linked List
 * https://leetcode.com/problems/design-linked-list/
 * Topic: Design Data Structures  >  Pattern: Design with Linked Lists & Queues
 *
 * Problem:
 *   Design a singly or doubly linked list. MyLinkedList(); int get(int index) returns the
 *   value at index or -1 if invalid; void addAtHead(int val); void addAtTail(int val); void
 *   addAtIndex(int index, int val) inserts before the index-th node (appends if index ==
 *   length, ignored if index > length); void deleteAtIndex(int index) deletes if valid.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= index, val <= 1000, at most 2000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class MyLinkedList {
public:
    MyLinkedList() {
        // TODO: write your logic here
    }

    int get(int index) {
        return 0;
    }

    void addAtHead(int val) {
    }

    void addAtTail(int val) {
    }

    void addAtIndex(int index, int val) {
    }

    void deleteAtIndex(int index) {
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    int t = 0;
    MyLinkedList l;
    l.addAtHead(1);
    l.addAtTail(3);
    l.addAtIndex(1, 2);  // 1 -> 2 -> 3
    check<int>(++t, l.get(1), 2);
    l.deleteAtIndex(1);  // 1 -> 3
    check<int>(++t, l.get(1), 3);
    check<int>(++t, l.get(5), -1);
    l.addAtIndex(5, 9);  // invalid, ignored
    l.addAtIndex(2, 4);  // append: 1 -> 3 -> 4
    check<int>(++t, l.get(2), 4);
    l.addAtHead(0);      // 0 -> 1 -> 3 -> 4
    check<int>(++t, l.get(0), 0);
    check<int>(++t, l.get(3), 4);
    summary();
    return 0;
}
