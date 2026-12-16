/*
 * Partition List
 * https://leetcode.com/problems/partition-list/
 * Topic: Linked Lists  >  Pattern: Basic Operations
 *
 * Problem:
 *   Rearrange the list so all nodes with value less than x come before nodes with value
 *   greater than or equal to x, preserving the original relative order within each partition.
 *
 * Example 1:
 *   Input:  head = [1,4,3,2,5,2], x = 3
 *   Output: [1,2,2,4,3,5]
 *
 * Example 2:
 *   Input:  head = [2,1], x = 2
 *   Output: [1,2]
 *
 * Constraints:
 *   0 <= number of nodes <= 200, -100 <= Node.val <= 100, -200 <= x <= 200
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
    ListNode* partition(ListNode* head, int x) {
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
        ListNode* head = buildList({1,4,3,2,5,2});
        int x = 3;
        vector<int> expected = {1,2,2,4,3,5};
        check<vector<int>>(1, toV(sol.partition(head, x)), expected);
    }
    {  // Test 2
        ListNode* head = buildList({2,1});
        int x = 2;
        vector<int> expected = {1,2};
        check<vector<int>>(2, toV(sol.partition(head, x)), expected);
    }
    summary();
    return 0;
}
