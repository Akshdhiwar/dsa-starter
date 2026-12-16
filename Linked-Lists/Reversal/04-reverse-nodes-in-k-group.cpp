/*
 * Reverse Nodes In K Group
 * https://leetcode.com/problems/reverse-nodes-in-k-group/
 * Topic: Linked Lists  >  Pattern: Reversal
 *
 * Problem:
 *   Reverse the nodes of the list k at a time and return the modified list. If the number of
 *   remaining nodes is less than k, leave them as is. Node values must not be altered.
 *
 * Example 1:
 *   Input:  head = [1,2,3,4,5], k = 2
 *   Output: [2,1,4,3,5]
 *
 * Example 2:
 *   Input:  head = [1,2,3,4,5], k = 3
 *   Output: [3,2,1,4,5]
 *
 * Example 3:
 *   Input:  head = [1,2], k = 1
 *   Output: [1,2]
 *
 * Constraints:
 *   1 <= k <= n <= 5000, 0 <= Node.val <= 1000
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
    ListNode* reverseKGroup(ListNode* head, int k) {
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
        int k = 2;
        vector<int> expected = {2,1,4,3,5};
        check<vector<int>>(1, toV(sol.reverseKGroup(head, k)), expected);
    }
    {  // Test 2
        ListNode* head = buildList({1,2,3,4,5});
        int k = 3;
        vector<int> expected = {3,2,1,4,5};
        check<vector<int>>(2, toV(sol.reverseKGroup(head, k)), expected);
    }
    {  // Test 3
        ListNode* head = buildList({1,2});
        int k = 1;
        vector<int> expected = {1,2};
        check<vector<int>>(3, toV(sol.reverseKGroup(head, k)), expected);
    }
    summary();
    return 0;
}
