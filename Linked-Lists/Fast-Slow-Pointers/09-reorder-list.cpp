/*
 * Reorder List
 * https://leetcode.com/problems/reorder-list/
 * Topic: Linked Lists  >  Pattern: Fast & Slow Pointers
 *
 * Problem:
 *   Reorder L0 -> L1 -> ... -> Ln-1 -> Ln into L0 -> Ln -> L1 -> Ln-1 -> L2 -> Ln-2 -> ...
 *   in-place (change links, not node values).
 *
 * Example 1:
 *   Input:  head = [1,2,3,4]
 *   Output: [1,4,2,3] (listToVec after the call)
 *
 * Example 2:
 *   Input:  head = [1,2,3,4,5]
 *   Output: [1,5,2,4,3] (listToVec after the call)
 *
 * Example 3:
 *   Input:  head = [1]
 *   Output: [1] (listToVec after the call)
 *
 * Constraints:
 *   1 <= number of nodes <= 5*10^4, 1 <= Node.val <= 1000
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
    void reorderList(ListNode* head) {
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
        ListNode* head = buildList({1,2,3,4});
        sol.reorderList(head);
        vector<int> expected = {1,4,2,3};
        check<vector<int>>(1, listToVec(head), expected);
    }
    {  // Test 2
        ListNode* head = buildList({1,2,3,4,5});
        sol.reorderList(head);
        vector<int> expected = {1,5,2,4,3};
        check<vector<int>>(2, listToVec(head), expected);
    }
    {  // Test 3
        ListNode* head = buildList({1});
        sol.reorderList(head);
        vector<int> expected = {1};
        check<vector<int>>(3, listToVec(head), expected);
    }
    summary();
    return 0;
}
