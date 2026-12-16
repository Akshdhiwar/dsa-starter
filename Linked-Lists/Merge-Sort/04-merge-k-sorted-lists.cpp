/*
 * Merge K Sorted Lists
 * https://leetcode.com/problems/merge-k-sorted-lists/
 * Topic: Linked Lists  >  Pattern: Merge & Sort
 *
 * Problem:
 *   You are given an array of k sorted linked lists. Merge them into one sorted linked list
 *   and return it.
 *
 * Example 1:
 *   Input:  lists = buildLists([[1,4,5],[1,3,4],[2,6]])
 *   Output: [1,1,2,3,4,4,5,6]
 *
 * Example 2:
 *   Input:  lists = buildLists([])
 *   Output: []
 *
 * Example 3:
 *   Input:  lists = buildLists([[]])
 *   Output: []
 *
 * Constraints:
 *   0 <= k <= 10^4, 0 <= lists[i].length <= 500, -10^4 <= lists[i][j] <= 10^4, sum of lengths
 *   <= 10^4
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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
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
        vector<ListNode*> lists = buildLists({{1,4,5},{1,3,4},{2,6}});
        vector<int> expected = {1,1,2,3,4,4,5,6};
        check<vector<int>>(1, toV(sol.mergeKLists(lists)), expected);
    }
    {  // Test 2
        vector<ListNode*> lists = buildLists({});
        vector<int> expected = {};
        check<vector<int>>(2, toV(sol.mergeKLists(lists)), expected);
    }
    {  // Test 3
        vector<ListNode*> lists = buildLists({{}});
        vector<int> expected = {};
        check<vector<int>>(3, toV(sol.mergeKLists(lists)), expected);
    }
    summary();
    return 0;
}
