/*
 * Remove Linked List Elements
 * https://leetcode.com/problems/remove-linked-list-elements/
 * Topic: Linked Lists  >  Pattern: Basic Operations
 *
 * Problem:
 *   Given the head of a linked list and an integer val, remove all nodes whose value equals
 *   val and return the new head.
 *
 * Example 1:
 *   Input:  head = [1,2,6,3,4,5,6], val = 6
 *   Output: [1,2,3,4,5]
 *
 * Example 2:
 *   Input:  head = [], val = 1
 *   Output: []
 *
 * Example 3:
 *   Input:  head = [7,7,7,7], val = 7
 *   Output: []
 *
 * Constraints:
 *   0 <= number of nodes <= 10^4, 1 <= Node.val <= 50, 0 <= val <= 50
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
    ListNode* removeElements(ListNode* head, int val) {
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
        ListNode* head = buildList({1,2,6,3,4,5,6});
        int val = 6;
        vector<int> expected = {1,2,3,4,5};
        check<vector<int>>(1, toV(sol.removeElements(head, val)), expected);
    }
    {  // Test 2
        ListNode* head = buildList({});
        int val = 1;
        vector<int> expected = {};
        check<vector<int>>(2, toV(sol.removeElements(head, val)), expected);
    }
    {  // Test 3
        ListNode* head = buildList({7,7,7,7});
        int val = 7;
        vector<int> expected = {};
        check<vector<int>>(3, toV(sol.removeElements(head, val)), expected);
    }
    summary();
    return 0;
}
