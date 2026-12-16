/*
 * Merge Two Sorted Lists
 * https://leetcode.com/problems/merge-two-sorted-lists/
 * Topic: Linked Lists  >  Pattern: Merge & Sort
 *
 * Problem:
 *   Merge two sorted linked lists into one sorted list made by splicing together the nodes of
 *   the two lists. Return its head.
 *
 * Example 1:
 *   Input:  list1 = [1,2,4], list2 = [1,3,4]
 *   Output: [1,1,2,3,4,4]
 *
 * Example 2:
 *   Input:  list1 = [], list2 = []
 *   Output: []
 *
 * Example 3:
 *   Input:  list1 = [], list2 = [0]
 *   Output: [0]
 *
 * Constraints:
 *   0 <= each list length <= 50, -100 <= Node.val <= 100, both sorted non- decreasing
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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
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
        ListNode* list1 = buildList({1,2,4});
        ListNode* list2 = buildList({1,3,4});
        vector<int> expected = {1,1,2,3,4,4};
        check<vector<int>>(1, toV(sol.mergeTwoLists(list1, list2)), expected);
    }
    {  // Test 2
        ListNode* list1 = buildList({});
        ListNode* list2 = buildList({});
        vector<int> expected = {};
        check<vector<int>>(2, toV(sol.mergeTwoLists(list1, list2)), expected);
    }
    {  // Test 3
        ListNode* list1 = buildList({});
        ListNode* list2 = buildList({0});
        vector<int> expected = {0};
        check<vector<int>>(3, toV(sol.mergeTwoLists(list1, list2)), expected);
    }
    summary();
    return 0;
}
