/*
 * Binary Search Tree Iterator
 * https://leetcode.com/problems/binary-search-tree-iterator/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Implement BSTIterator over a BST: BSTIterator(root) initializes the iterator with a
 *   pointer before the smallest element; next() moves the pointer right and returns the
 *   number; hasNext() returns true if a number exists to the right. Calls to next() are always
 *   valid. Aim for O(h) memory.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= number of nodes <= 10^5, 0 <= Node.val <= 10^6, at most 10^5 calls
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



TreeNode* findNode(TreeNode* root, int v) {
    if (!root) return nullptr;
    if (root->val == v) return root;
    TreeNode* l = findNode(root->left, v);
    return l ? l : findNode(root->right, v);
}

class BSTIterator {
public:
    BSTIterator(TreeNode* root) {
        // TODO: initialize your data members here
    }

    int next() {
        // TODO: return the next smallest number
        return 0;
    }

    bool hasNext() {
        // TODO: return whether there is a next smallest number
        return false;
    }
};

#include "../../_include/harness.h"
#include "../../_include/tree.h"

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */

// ---------------- Test cases ----------------

int main() {
    {  // Test 1: tree [7,3,15,null,null,9,20]
        BSTIterator it(buildTree({7,3,15,N,N,9,20}));
        check<int>(1, it.next(), 3);
        check<int>(2, it.next(), 7);
        check<bool>(3, it.hasNext(), true);
        check<int>(4, it.next(), 9);
        check<bool>(5, it.hasNext(), true);
        check<int>(6, it.next(), 15);
        check<bool>(7, it.hasNext(), true);
        check<int>(8, it.next(), 20);
        check<bool>(9, it.hasNext(), false);
    }
    {  // Test 2: single node
        BSTIterator it(buildTree({1}));
        check<bool>(10, it.hasNext(), true);
        check<int>(11, it.next(), 1);
        check<bool>(12, it.hasNext(), false);
    }
    summary();
    return 0;
}
