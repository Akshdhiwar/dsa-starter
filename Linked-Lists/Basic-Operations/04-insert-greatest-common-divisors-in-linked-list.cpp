/*
 * Insert Greatest Common Divisors in Linked List
 * https://leetcode.com/problems/insert-greatest-common-divisors-in-linked-list/
 * Topic: Linked Lists  >  Pattern: Basic Operations
 *
 * Problem:
 *   Given the head of a linked list, insert between every pair of adjacent nodes a new node
 *   whose value is the greatest common divisor of the two adjacent nodes' values. Return the
 *   head.
 *
 * Example 1:
 *   Input:  head = [18,6,10,3]
 *   Output: [18,6,6,2,10,1,3]
 *
 * Example 2:
 *   Input:  head = [7]
 *   Output: [7]
 *
 * Constraints:
 *   1 <= number of nodes <= 5000, 1 <= Node.val <= 1000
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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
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
        ListNode* head = buildList({18,6,10,3});
        vector<int> expected = {18,6,6,2,10,1,3};
        check<vector<int>>(1, toV(sol.insertGreatestCommonDivisors(head)), expected);
    }
    {  // Test 2
        ListNode* head = buildList({7});
        vector<int> expected = {7};
        check<vector<int>>(2, toV(sol.insertGreatestCommonDivisors(head)), expected);
    }
    summary();
    return 0;
}
