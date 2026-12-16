/*
 * Intersection of Two Linked Lists
 * https://leetcode.com/problems/intersection-of-two-linked-lists/
 * Topic: Linked Lists  >  Pattern: Fast & Slow Pointers
 *
 * Problem:
 *   Given the heads of two singly linked lists, return the node at which they intersect (same
 *   node object, not just equal values), or null if they do not intersect. The lists must
 *   retain their original structure.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= m, n <= 3*10^4, 1 <= Node.val <= 10^5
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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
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
    {  // Test 1: A=[4,1,8,4,5], B=[5,6,1,8,4,5], intersect at 8
        ListNode* tail = buildList({8,4,5});
        ListNode* A = attach({4,1}, tail);
        ListNode* B = attach({5,6,1}, tail);
        check<bool>(1, sol.getIntersectionNode(A, B) == tail, true);
    }
    {  // Test 2: A=[1,9,1,2,4], B=[3,2,4], intersect at 2
        ListNode* tail = buildList({2,4});
        ListNode* A = attach({1,9,1}, tail);
        ListNode* B = attach({3}, tail);
        check<bool>(2, sol.getIntersectionNode(A, B) == tail, true);
    }
    {  // Test 3: no intersection
        ListNode* A = buildList({2,6,4});
        ListNode* B = buildList({1,5});
        check<bool>(3, sol.getIntersectionNode(A, B) == nullptr, true);
    }
    summary();
    return 0;
}
