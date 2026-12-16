/*
 * Delete Nodes From Linked List Present in Array
 * https://leetcode.com/problems/delete-nodes-from-linked-list-present-in-array/
 * Topic: Linked Lists  >  Pattern: Basic Operations
 *
 * Problem:
 *   Given an array nums and the head of a linked list, return the head of the list after
 *   removing all nodes whose value exists in nums.
 *
 * Example 1:
 *   Input:  nums = [1,2,3], head = [1,2,3,4,5]
 *   Output: [4,5]
 *
 * Example 2:
 *   Input:  nums = [1], head = [1,2,1,2,1,2]
 *   Output: [2,2,2]
 *
 * Example 3:
 *   Input:  nums = [5], head = [1,2,3,4]
 *   Output: [1,2,3,4]
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^5, nums elements unique, list has 1..10^5
 *   nodes and at least one node survives.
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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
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
        vector<int> nums = {1,2,3};
        ListNode* head = buildList({1,2,3,4,5});
        vector<int> expected = {4,5};
        check<vector<int>>(1, toV(sol.modifiedList(nums, head)), expected);
    }
    {  // Test 2
        vector<int> nums = {1};
        ListNode* head = buildList({1,2,1,2,1,2});
        vector<int> expected = {2,2,2};
        check<vector<int>>(2, toV(sol.modifiedList(nums, head)), expected);
    }
    {  // Test 3
        vector<int> nums = {5};
        ListNode* head = buildList({1,2,3,4});
        vector<int> expected = {1,2,3,4};
        check<vector<int>>(3, toV(sol.modifiedList(nums, head)), expected);
    }
    summary();
    return 0;
}
