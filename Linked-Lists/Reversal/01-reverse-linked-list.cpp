/*
 * Reverse Linked List
 * https://leetcode.com/problems/reverse-linked-list/
 * Topic: Linked Lists  >  Pattern: Reversal
 *
 * Problem:
 *   Given the head of a singly linked list, reverse the list and return the reversed list (try
 *   iteratively and recursively).
 *
 * Example 1:
 *   Input:  head = [1,2,3,4,5]
 *   Output: [5,4,3,2,1]
 *
 * Example 2:
 *   Input:  head = [1,2]
 *   Output: [2,1]
 *
 * Example 3:
 *   Input:  head = []
 *   Output: []
 *
 * Constraints:
 *   0 <= number of nodes <= 5000, -5000 <= Node.val <= 5000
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
    ListNode* reverseList(ListNode* head) {
        // TODO: write your logic here
        return nullptr;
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
        ListNode* head = buildList({1,2,3,4,5});
        vector<int> expected = {5,4,3,2,1};
        check<vector<int>>(1, toV(sol.reverseList(head)), expected);
    }
    {  // Test 2
        ListNode* head = buildList({1,2});
        vector<int> expected = {2,1};
        check<vector<int>>(2, toV(sol.reverseList(head)), expected);
    }
    {  // Test 3
        ListNode* head = buildList({});
        vector<int> expected = {};
        check<vector<int>>(3, toV(sol.reverseList(head)), expected);
    }
    summary();
    return 0;
}
