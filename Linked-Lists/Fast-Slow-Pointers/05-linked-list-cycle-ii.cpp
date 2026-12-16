/*
 * Linked List Cycle II
 * https://leetcode.com/problems/linked-list-cycle-ii/
 * Topic: Linked Lists  >  Pattern: Fast & Slow Pointers
 *
 * Problem:
 *   Given the head of a linked list, return the node where the cycle begins, or null if there
 *   is no cycle. Do not modify the list. Try O(1) memory.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= number of nodes <= 10^4. (In the tests below, pos is the index the tail connects to;
 *   -1 means no cycle.)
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
    ListNode *detectCycle(ListNode *head) {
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
    {
        ListNode* head = buildCycle({3,2,0,-4}, 1);
        check<bool>(1, sol.detectCycle(head) == nodeAt(head, 1), true);
    }
    {
        ListNode* head = buildCycle({1,2}, 0);
        check<bool>(2, sol.detectCycle(head) == nodeAt(head, 0), true);
    }
    {
        ListNode* head = buildCycle({1}, -1);
        check<bool>(3, sol.detectCycle(head) == nullptr, true);
    }
    summary();
    return 0;
}
