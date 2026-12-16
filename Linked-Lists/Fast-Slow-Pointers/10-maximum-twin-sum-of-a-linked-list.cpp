/*
 * Maximum Twin Sum Of A Linked List
 * https://leetcode.com/problems/maximum-twin-sum-of-a-linked-list/
 * Topic: Linked Lists  >  Pattern: Fast & Slow Pointers
 *
 * Problem:
 *   In a linked list of even size n, the i-th node (0-indexed) is the twin of node n-1-i. The
 *   twin sum is the sum of a node and its twin. Return the maximum twin sum.
 *
 * Example 1:
 *   Input:  head = [5,4,2,1]
 *   Output: 6
 *
 * Example 2:
 *   Input:  head = [4,2,2,3]
 *   Output: 7
 *
 * Example 3:
 *   Input:  head = [1,100000]
 *   Output: 100001
 *
 * Constraints:
 *   2 <= n <= 10^5 (n even), 1 <= Node.val <= 10^5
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
    int pairSum(ListNode* head) {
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
        ListNode* head = buildList({5,4,2,1});
        int expected = 6;
        check<int>(1, toV(sol.pairSum(head)), expected);
    }
    {  // Test 2
        ListNode* head = buildList({4,2,2,3});
        int expected = 7;
        check<int>(2, toV(sol.pairSum(head)), expected);
    }
    {  // Test 3
        ListNode* head = buildList({1,100000});
        int expected = 100001;
        check<int>(3, toV(sol.pairSum(head)), expected);
    }
    summary();
    return 0;
}
