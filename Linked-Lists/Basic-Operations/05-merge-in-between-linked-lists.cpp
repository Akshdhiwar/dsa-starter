/*
 * Merge in Between Linked Lists
 * https://leetcode.com/problems/merge-in-between-linked-lists/
 * Topic: Linked Lists  >  Pattern: Basic Operations
 *
 * Problem:
 *   Remove list1's nodes from the a-th node to the b-th node (0-indexed) and put list2 in
 *   their place. Return the head of the result.
 *
 * Example 1:
 *   Input:  list1 = [10,1,13,6,9,5], a = 3, b = 4, list2 = [1000000,1000001,1000002]
 *   Output: [10,1,13,1000000,1000001,1000002,5]
 *
 * Example 2:
 *   Input:  list1 = [0,1,2,3,4,5,6], a = 2, b = 5, list2 =
 *           [1000000,1000001,1000002,1000003,1000004]
 *   Output: [0,1,1000000,1000001,1000002,1000003,1000004,6]
 *
 * Constraints:
 *   3 <= list1.length <= 10^4, 1 <= a <= b < list1.length - 1, 1 <= list2.length <= 10^4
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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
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
        ListNode* list1 = buildList({10,1,13,6,9,5});
        int a = 3;
        int b = 4;
        ListNode* list2 = buildList({1000000,1000001,1000002});
        vector<int> expected = {10,1,13,1000000,1000001,1000002,5};
        check<vector<int>>(1, toV(sol.mergeInBetween(list1, a, b, list2)), expected);
    }
    {  // Test 2
        ListNode* list1 = buildList({0,1,2,3,4,5,6});
        int a = 2;
        int b = 5;
        ListNode* list2 = buildList({1000000,1000001,1000002,1000003,1000004});
        vector<int> expected = {0,1,1000000,1000001,1000002,1000003,1000004,6};
        check<vector<int>>(2, toV(sol.mergeInBetween(list1, a, b, list2)), expected);
    }
    summary();
    return 0;
}
