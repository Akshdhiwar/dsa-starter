/*
 * Linked List in Binary Tree
 * https://leetcode.com/problems/linked-list-in-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Given a binary tree root and a linked list with head, return true if all the elements of
 *   the linked list correspond to some downward path (parent to child) in the binary tree
 *   starting anywhere.
 *
 * Example 1:
 *   Input:  head = vector<int>[4,2,8], root =
 *           vector<int>[1,4,4,null,2,2,null,1,null,6,8,null,null,null,null,1,3]
 *   Output: true
 *
 * Example 2:
 *   Input:  head = vector<int>[1,4,2,6], root =
 *           vector<int>[1,4,4,null,2,2,null,1,null,6,8,null,null,null,null,1,3]
 *   Output: true
 *
 * Example 3:
 *   Input:  head = vector<int>[1,4,2,6,8], root =
 *           vector<int>[1,4,4,null,2,2,null,1,null,6,8,null,null,null,null,1,3]
 *   Output: false
 *
 * Constraints:
 *   1 <= list length <= 100, 1 <= tree nodes <= 2500, 1 <= Node.val <= 100
 */

#include <bits/stdc++.h>
using namespace std;


// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};



TreeNode* findNode(TreeNode* root, int v) {
    if (!root) return nullptr;
    if (root->val == v) return root;
    TreeNode* l = findNode(root->left, v);
    return l ? l : findNode(root->right, v);
}



class Solution {
public:
    bool isSubPath(ListNode* head, TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/tree.h"
#include "../../_include/list.h"

int main() {
    Solution sol;
    {  // Test 1
        ListNode* head = buildList(vector<int>{4,2,8});
        TreeNode* root = buildTree(vector<int>{1,4,4,N,2,2,N,1,N,6,8,N,N,N,N,1,3});
        bool expected = true;
        check<bool>(1, sol.isSubPath(head, root), expected);
    }
    {  // Test 2
        ListNode* head = buildList(vector<int>{1,4,2,6});
        TreeNode* root = buildTree(vector<int>{1,4,4,N,2,2,N,1,N,6,8,N,N,N,N,1,3});
        bool expected = true;
        check<bool>(2, sol.isSubPath(head, root), expected);
    }
    {  // Test 3
        ListNode* head = buildList(vector<int>{1,4,2,6,8});
        TreeNode* root = buildTree(vector<int>{1,4,4,N,2,2,N,1,N,6,8,N,N,N,N,1,3});
        bool expected = false;
        check<bool>(3, sol.isSubPath(head, root), expected);
    }
    summary();
    return 0;
}
