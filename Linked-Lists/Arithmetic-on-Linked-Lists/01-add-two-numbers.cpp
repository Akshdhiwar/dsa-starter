/*
 * Add Two Numbers
 * https://leetcode.com/problems/add-two-numbers/
 * Topic: Linked Lists  >  Pattern: Arithmetic on Linked Lists
 *
 * Problem:
 *   Two non-empty lists represent non-negative integers with digits stored in reverse order
 *   (least significant first). Add the two numbers and return the sum as a list in the same
 *   format.
 *
 * Example 1:
 *   Input:  l1 = [2,4,3], l2 = [5,6,4]
 *   Output: [7,0,8]
 *
 * Example 2:
 *   Input:  l1 = [0], l2 = [0]
 *   Output: [0]
 *
 * Example 3:
 *   Input:  l1 = [9,9,9,9,9,9,9], l2 = [9,9,9,9]
 *   Output: [8,9,9,9,0,0,0,1]
 *
 * Constraints:
 *   1 <= each length <= 100, 0 <= Node.val <= 9, no leading zeros except the number 0 itself.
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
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
        ListNode* l1 = buildList({2,4,3});
        ListNode* l2 = buildList({5,6,4});
        vector<int> expected = {7,0,8};
        check<vector<int>>(1, toV(sol.addTwoNumbers(l1, l2)), expected);
    }
    {  // Test 2
        ListNode* l1 = buildList({0});
        ListNode* l2 = buildList({0});
        vector<int> expected = {0};
        check<vector<int>>(2, toV(sol.addTwoNumbers(l1, l2)), expected);
    }
    {  // Test 3
        ListNode* l1 = buildList({9,9,9,9,9,9,9});
        ListNode* l2 = buildList({9,9,9,9});
        vector<int> expected = {8,9,9,9,0,0,0,1};
        check<vector<int>>(3, toV(sol.addTwoNumbers(l1, l2)), expected);
    }
    summary();
    return 0;
}
