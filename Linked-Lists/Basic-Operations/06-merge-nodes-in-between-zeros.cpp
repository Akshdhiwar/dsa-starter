/*
 * Merge Nodes in Between Zeros
 * https://leetcode.com/problems/merge-nodes-in-between-zeros/
 * Topic: Linked Lists  >  Pattern: Basic Operations
 *
 * Problem:
 *   The list begins and ends with 0 and has no two consecutive zeros. For every maximal run of
 *   non-zero nodes between two zeros, replace it with one node holding their sum. The result
 *   has no zeros.
 *
 * Example 1:
 *   Input:  head = [0,3,1,0,4,5,2,0]
 *   Output: [4,11]
 *
 * Example 2:
 *   Input:  head = [0,1,0,3,0,2,2,0]
 *   Output: [1,3,4]
 *
 * Constraints:
 *   3 <= number of nodes <= 2*10^5, 0 <= Node.val <= 1000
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
    ListNode* mergeNodes(ListNode* head) {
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
        ListNode* head = buildList({0,3,1,0,4,5,2,0});
        vector<int> expected = {4,11};
        check<vector<int>>(1, toV(sol.mergeNodes(head)), expected);
    }
    {  // Test 2
        ListNode* head = buildList({0,1,0,3,0,2,2,0});
        vector<int> expected = {1,3,4};
        check<vector<int>>(2, toV(sol.mergeNodes(head)), expected);
    }
    summary();
    return 0;
}
