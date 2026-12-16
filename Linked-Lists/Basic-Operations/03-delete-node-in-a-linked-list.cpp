/*
 * Delete Node in a Linked List
 * https://leetcode.com/problems/delete-node-in-a-linked-list/
 * Topic: Linked Lists  >  Pattern: Basic Operations
 *
 * Problem:
 *   Delete a node (not the tail) from a singly linked list, given ONLY access to that node
 *   (not the head). All values are unique. The node's value must no longer exist in the list
 *   and the number of nodes decreases by one.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   2 <= number of nodes <= 1000, the node to be deleted is in the list and is not the tail.
 */

#include <bits/stdc++.h>
using namespace std;


// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    void deleteNode(ListNode* node) {
        // TODO: write your logic here
    }
};

#include "../../_include/harness.h"
#include "../../_include/list.h"

// ---- helpers for the local tests (not part of the LeetCode submission) ----


inline vector<int> toV(ListNode* h) { return listToVec(h); }
inline vector<vector<int>> toV(const vector<ListNode*>& v) { vector<vector<int>> r; for (auto* h : v) r.push_back(listToVec(h)); return r; }
template <class T> T toV(T x) { return x; }
ListNode* nodeAt(ListNode* h, int k) { while (k-- > 0 && h) h = h->next; return h; }
ListNode* buildCycle(const vector<int>& a, int pos) {
    ListNode* head = buildList(a);
    if (!head || pos < 0) return head;
    ListNode* tail = head; while (tail->next) tail = tail->next;
    tail->next = nodeAt(head, pos);
    return head;
}
ListNode* attach(const vector<int>& pre, ListNode* tail) {
    ListNode* h = buildList(pre);
    if (!h) return tail;
    ListNode* t = h; while (t->next) t = t->next;
    t->next = tail;
    return h;
}
vector<ListNode*> buildLists(const vector<vector<int>>& v) { vector<ListNode*> r; for (auto& a : v) r.push_back(buildList(a)); return r; }

// ---------------- Test cases ----------------

int main() {
    Solution sol;
    {  // Test 1
        ListNode* head = buildList({4,5,1,9});
        ListNode* node = nodeAt(head, 1);
        sol.deleteNode(node);
        check<vector<int>>(1, listToVec(head), {4,1,9});
    }
    {  // Test 2
        ListNode* head = buildList({4,5,1,9});
        ListNode* node = nodeAt(head, 2);
        sol.deleteNode(node);
        check<vector<int>>(2, listToVec(head), {4,5,9});
    }
    {  // Test 3
        ListNode* head = buildList({0,1});
        ListNode* node = nodeAt(head, 0);
        sol.deleteNode(node);
        check<vector<int>>(3, listToVec(head), {1});
    }
    summary();
    return 0;
}
