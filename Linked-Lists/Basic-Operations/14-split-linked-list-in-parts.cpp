/*
 * Split Linked List in Parts
 * https://leetcode.com/problems/split-linked-list-in-parts/
 * Topic: Linked Lists  >  Pattern: Basic Operations
 *
 * Problem:
 *   Split the list into k consecutive parts. Part sizes differ by at most one, earlier parts
 *   are never smaller than later ones, and parts keep the original order. Parts may be empty
 *   (null). Return the array of k parts.
 *
 * Example 1:
 *   Input:  head = [1,2,3], k = 5
 *   Output: [[1],[2],[3],[],[]]
 *
 * Example 2:
 *   Input:  head = [1,2,3,4,5,6,7,8,9,10], k = 3
 *   Output: [[1,2,3,4],[5,6,7],[8,9,10]]
 *
 * Constraints:
 *   0 <= number of nodes <= 1000, 0 <= Node.val <= 1000, 1 <= k <= 50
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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        // TODO: write your logic here
        return {};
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
        ListNode* head = buildList({1,2,3});
        int k = 5;
        vector<vector<int>> expected = {{1},{2},{3},{},{}};
        check<vector<vector<int>>>(1, toV(sol.splitListToParts(head, k)), expected);
    }
    {  // Test 2
        ListNode* head = buildList({1,2,3,4,5,6,7,8,9,10});
        int k = 3;
        vector<vector<int>> expected = {{1,2,3,4},{5,6,7},{8,9,10}};
        check<vector<vector<int>>>(2, toV(sol.splitListToParts(head, k)), expected);
    }
    summary();
    return 0;
}
