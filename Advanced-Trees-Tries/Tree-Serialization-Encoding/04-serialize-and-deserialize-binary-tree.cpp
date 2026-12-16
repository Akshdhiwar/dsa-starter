/*
 * Serialize And Deserialize Binary Tree
 * https://leetcode.com/problems/serialize-and-deserialize-binary-tree/
 * Topic: Advanced Trees / Tries  >  Pattern: Tree Serialization & Encoding
 *
 * Problem:
 *   Design an algorithm to serialize a binary tree to a string and deserialize that string
 *   back to the original tree structure. There is no restriction on the format; your Codec
 *   must satisfy deserialize(serialize(root)) == root.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   number of nodes in [0, 10^4], -1000 <= Node.val <= 1000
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

class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        // TODO
        return "";
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        // TODO
        return nullptr;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/tree.h"

int main() {
    {  // Test 1
        vector<int> a = {1,2,3,N,N,4,5};
        Codec ser, deser;
        TreeNode* got = deser.deserialize(ser.serialize(buildTree(a)));
        check<vector<int>>(1, treeToVec(got), a);
    }
    {  // Test 2: empty tree
        vector<int> a = {};
        Codec ser, deser;
        TreeNode* got = deser.deserialize(ser.serialize(buildTree(a)));
        check<vector<int>>(2, treeToVec(got), a);
    }
    {  // Test 3: skewed tree with negatives
        vector<int> a = {-1,N,-2,N,3};
        Codec ser, deser;
        TreeNode* got = deser.deserialize(ser.serialize(buildTree(a)));
        check<vector<int>>(3, treeToVec(got), a);
    }
    summary();
    return 0;
}
