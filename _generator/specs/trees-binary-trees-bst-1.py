from gen_lib import S, HELPERS, parse_sig

# gen_lib's tree helper path breaks for TreeNode* return values (check<TreeNode*> compares/prints
# pointers), so tree problems are emitted in raw form via TR(...) below, with their own helpers.
TREE_UTIL = r'''
const int N = INT_MIN;  // null marker for buildTree
// Build a tree from LeetCode level-order array, e.g. {1, 2, 3, N, 4}
TreeNode* buildTree(const vector<int>& a) {
    if (a.empty() || a[0] == N) return nullptr;
    TreeNode* root = new TreeNode(a[0]);
    queue<TreeNode*> q; q.push(root);
    size_t i = 1;
    while (!q.empty() && i < a.size()) {
        TreeNode* cur = q.front(); q.pop();
        if (i < a.size() && a[i] != N) { cur->left = new TreeNode(a[i]); q.push(cur->left); }
        ++i;
        if (i < a.size() && a[i] != N) { cur->right = new TreeNode(a[i]); q.push(cur->right); }
        ++i;
    }
    return root;
}
vector<int> treeToVec(TreeNode* root) {
    vector<int> r; queue<TreeNode*> q; q.push(root);
    while (!q.empty()) {
        TreeNode* c = q.front(); q.pop();
        if (!c) { r.push_back(N); continue; }
        r.push_back(c->val); q.push(c->left); q.push(c->right);
    }
    while (!r.empty() && r.back() == N) r.pop_back();
    return r;
}
TreeNode* findNode(TreeNode* root, int v) {
    if (!root) return nullptr;
    if (root->val == v) return root;
    TreeNode* l = findNode(root->left, v);
    return l ? l : findNode(root->right, v);
}
'''
LIST_UTIL = r'''
ListNode* buildList(const vector<int>& a) {
    ListNode dummy; ListNode* t = &dummy;
    for (int x : a) { t->next = new ListNode(x); t = t->next; }
    return dummy.next;
}
'''

def TR(slug, sig, desc, tests, inplace=False, retval=False, unordered=False, lst=False):
    ret, name, plist = parse_sig(sig)
    hdr = HELPERS['tree'] + (HELPERS['list'] if lst else "")
    cls = hdr + TREE_UTIL + (LIST_UTIL if lst else "") + "\n"
    stub = "" if ret == "void" else "        return {};\n"
    cls += "class Solution {\npublic:\n    " + sig.strip() + " {\n        // TODO: write your logic here\n" + stub + "    }\n};\n"
    un = "true" if unordered else "false"
    first_tree = next((n for t, n in plist if t == 'TreeNode*'), None)
    m = ["    Solution sol;"]
    for i, (args, exp) in enumerate(tests, 1):
        m.append("    {  // Test %d" % i)
        for (t, n), a in zip(plist, args):
            if t == 'TreeNode*':
                if a.startswith('@'):
                    m.append("        TreeNode* %s = findNode(%s, %s);" % (n, first_tree, a[1:]))
                else:
                    m.append("        TreeNode* %s = buildTree(vector<int>%s);" % (n, a))
            elif t == 'ListNode*':
                m.append("        ListNode* %s = buildList(vector<int>%s);" % (n, a))
            else:
                m.append("        %s %s = %s;" % (t, n, a))
        call = "sol.%s(%s)" % (name, ", ".join(n for _, n in plist))
        if inplace:
            m.append("        %s;" % call)
            m.append("        check<vector<int>>(%d, treeToVec(%s), vector<int>%s);" % (i, first_tree, exp))
        elif retval:
            m.append("        TreeNode* got = %s;" % call)
            m.append("        check<int>(%d, got ? got->val : INT_MIN, %s);" % (i, exp))
        elif ret == 'TreeNode*':
            m.append("        check<vector<int>>(%d, treeToVec(%s), vector<int>%s);" % (i, call, exp))
        elif ret == 'vector<TreeNode*>':
            m.append("        vector<TreeNode*> got = %s;" % call)
            m.append("        vector<vector<int>> g; for (auto t : got) g.push_back(treeToVec(t));")
            m.append("        vector<vector<int>> expected = %s;" % exp)
            m.append("        check<vector<vector<int>>>(%d, g, expected, %s);" % (i, un))
        else:
            m.append("        %s expected = %s;" % (ret, exp))
            m.append("        check<%s>(%d, %s, expected, %s);" % (ret, i, call, un))
        m.append("    }")
    return S(slug, desc=desc, cls=cls, main="\n".join(m))

SPECS = []
def add(*a, **k): SPECS.append(TR(*a, **k))

# ---------------- Tree Traversals ----------------
add("binary-tree-preorder-traversal", "vector<int> preorderTraversal(TreeNode* root)",
    "Given the root of a binary tree, return the preorder traversal (root, left, right) of its nodes' values.\n\nConstraints: 0 <= number of nodes <= 100, -100 <= Node.val <= 100",
    [(["{1,N,2,3}"], "{1,2,3}"), (["{}"], "{}"), (["{1,2,3,4,5,N,8,N,N,6,7,9}"], "{1,2,4,5,6,7,3,8,9}")])
add("binary-tree-inorder-traversal", "vector<int> inorderTraversal(TreeNode* root)",
    "Given the root of a binary tree, return the inorder traversal (left, root, right) of its nodes' values.\n\nConstraints: 0 <= number of nodes <= 100, -100 <= Node.val <= 100",
    [(["{1,N,2,3}"], "{1,3,2}"), (["{}"], "{}"), (["{1,2,3,4,5,N,8,N,N,6,7,9}"], "{4,2,6,5,7,1,3,9,8}")])
add("binary-tree-postorder-traversal", "vector<int> postorderTraversal(TreeNode* root)",
    "Given the root of a binary tree, return the postorder traversal (left, right, root) of its nodes' values.\n\nConstraints: 0 <= number of nodes <= 100, -100 <= Node.val <= 100",
    [(["{1,N,2,3}"], "{3,2,1}"), (["{}"], "{}"), (["{1,2,3,4,5,N,8,N,N,6,7,9}"], "{4,6,7,5,2,9,8,3,1}")])

NARY = r'''
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;
    Node() {}
    Node(int _val) { val = _val; }
    Node(int _val, vector<Node*> _children) { val = _val; children = _children; }
};

const int N = INT_MIN;  // null marker
// Build an N-ary tree from LeetCode serialization: level order, each node's children group
// separated by null, e.g. {1,N,3,2,4,N,5,6}
Node* buildNary(const vector<int>& a) {
    if (a.empty()) return nullptr;
    Node* root = new Node(a[0]);
    queue<Node*> q; q.push(root);
    size_t i = 2;
    while (!q.empty() && i < a.size()) {
        Node* cur = q.front(); q.pop();
        while (i < a.size() && a[i] != N) {
            Node* c = new Node(a[i++]);
            cur->children.push_back(c); q.push(c);
        }
        ++i;
    }
    return root;
}

class Solution {
public:
    vector<int> postorder(Node* root) {
        // TODO: write your logic here
        return {};
    }
};
'''
SPECS.append(S("n-ary-tree-postorder-traversal",
  desc="Given the root of an n-ary tree, return the postorder traversal of its nodes' values. Nary-Tree input serialization is level order, with each group of children separated by the null value.\n\nConstraints: 0 <= number of nodes <= 10^4, 0 <= Node.val <= 10^4, tree height <= 1000",
  cls=NARY, main='''    Solution sol;
    check<vector<int>>(1, sol.postorder(buildNary({1,N,3,2,4,N,5,6})), vector<int>{5,6,3,2,4,1});
    check<vector<int>>(2, sol.postorder(buildNary({1,N,2,3,4,5,N,N,6,7,N,8,N,9,10,N,N,11,N,12,N,13,N,N,14})), vector<int>{2,6,14,11,7,3,12,8,4,13,9,10,5,1});
    check<vector<int>>(3, sol.postorder(buildNary({})), vector<int>{});
    check<vector<int>>(4, sol.postorder(buildNary({7})), vector<int>{7});'''))

# ---------------- Recursion on Trees ----------------
add("maximum-depth-of-binary-tree", "int maxDepth(TreeNode* root)",
    "Given the root of a binary tree, return its maximum depth: the number of nodes along the longest path from the root down to the farthest leaf.\n\nConstraints: 0 <= number of nodes <= 10^4, -100 <= Node.val <= 100",
    [(["{3,9,20,N,N,15,7}"], "3"), (["{1,N,2}"], "2"), (["{}"], "0")])
add("invert-binary-tree", "TreeNode* invertTree(TreeNode* root)",
    "Given the root of a binary tree, invert the tree (swap left and right children at every node), and return its root.\n\nConstraints: 0 <= number of nodes <= 100, -100 <= Node.val <= 100",
    [(["{4,2,7,1,3,6,9}"], "{4,7,2,9,6,3,1}"), (["{2,1,3}"], "{2,3,1}"), (["{}"], "{}")])
add("same-tree", "bool isSameTree(TreeNode* p, TreeNode* q)",
    "Given the roots of two binary trees p and q, return true if they are structurally identical and all corresponding nodes have the same value.\n\nConstraints: 0 <= number of nodes <= 100, -10^4 <= Node.val <= 10^4",
    [(["{1,2,3}", "{1,2,3}"], "true"), (["{1,2}", "{1,N,2}"], "false"), (["{1,2,1}", "{1,1,2}"], "false")])
add("symmetric-tree", "bool isSymmetric(TreeNode* root)",
    "Given the root of a binary tree, check whether it is a mirror of itself (symmetric around its center).\n\nConstraints: 1 <= number of nodes <= 1000, -100 <= Node.val <= 100",
    [(["{1,2,2,3,4,4,3}"], "true"), (["{1,2,2,N,3,N,3}"], "false"), (["{1}"], "true")])
add("subtree-of-another-tree", "bool isSubtree(TreeNode* root, TreeNode* subRoot)",
    "Given the roots of two binary trees root and subRoot, return true if there is a subtree of root with the same structure and node values as subRoot.\n\nConstraints: 1 <= nodes in root <= 2000, 1 <= nodes in subRoot <= 1000, -10^4 <= Node.val <= 10^4",
    [(["{3,4,5,1,2}", "{4,1,2}"], "true"), (["{3,4,5,1,2,N,N,N,N,0}", "{4,1,2}"], "false"), (["{1,1}", "{1}"], "true")])
add("merge-two-binary-trees", "TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2)",
    "Merge two binary trees: overlapping nodes are summed; otherwise the non-null node is used. Return the merged tree.\n\nConstraints: 0 <= number of nodes in each tree <= 2000, -10^4 <= Node.val <= 10^4",
    [(["{1,3,2,5}", "{2,1,3,N,4,N,7}"], "{3,4,5,5,4,N,7}"), (["{1}", "{1,2}"], "{2,2}"), (["{}", "{}"], "{}")])
add("leaf-similar-trees", "bool leafSimilar(TreeNode* root1, TreeNode* root2)",
    "Two binary trees are leaf-similar if their leaf value sequences (read left to right) are the same. Return true if the two trees are leaf-similar.\n\nConstraints: 1 <= nodes in each tree <= 200, 0 <= Node.val <= 200",
    [(["{3,5,1,6,2,9,8,N,N,7,4}", "{3,5,1,6,7,4,2,N,N,N,N,N,N,9,8}"], "true"), (["{1,2,3}", "{1,3,2}"], "false")])
add("evaluate-boolean-binary-tree", "bool evaluateTree(TreeNode* root)",
    "Full binary tree: leaves are 0 (False) or 1 (True); internal nodes are 2 (OR) or 3 (AND). Evaluate the tree and return the boolean result of the root.\n\nConstraints: 1 <= number of nodes <= 1000, 0 <= Node.val <= 3, every node has 0 or 2 children",
    [(["{2,1,3,N,N,0,1}"], "true"), (["{0}"], "false"), (["{3,1,0}"], "false")])
add("diameter-of-binary-tree", "int diameterOfBinaryTree(TreeNode* root)",
    "Return the length of the diameter of the tree: the longest path (counted in edges) between any two nodes, which may or may not pass through the root.\n\nConstraints: 1 <= number of nodes <= 10^4, -100 <= Node.val <= 100",
    [(["{1,2,3,4,5}"], "3"), (["{1,2}"], "1"), (["{1}"], "0")])
add("balanced-binary-tree", "bool isBalanced(TreeNode* root)",
    "Given a binary tree, determine if it is height-balanced (the depths of the two subtrees of every node differ by at most one).\n\nConstraints: 0 <= number of nodes <= 5000, -10^4 <= Node.val <= 10^4",
    [(["{3,9,20,N,N,15,7}"], "true"), (["{1,2,2,3,3,N,N,4,4}"], "false"), (["{}"], "true")])
add("count-complete-tree-nodes", "int countNodes(TreeNode* root)",
    "Given the root of a complete binary tree, return the number of nodes. Design an algorithm that runs in less than O(n) time.\n\nConstraints: 0 <= number of nodes <= 5 * 10^4, 0 <= Node.val <= 5 * 10^4, the tree is complete",
    [(["{1,2,3,4,5,6}"], "6"), (["{}"], "0"), (["{1}"], "1")])
add("count-good-nodes-in-binary-tree", "int goodNodes(TreeNode* root)",
    "A node X is good if on the path from the root to X there is no node with a value greater than X. Return the number of good nodes in the tree.\n\nConstraints: 1 <= number of nodes <= 10^5, -10^4 <= Node.val <= 10^4",
    [(["{3,1,4,3,N,1,5}"], "4"), (["{3,3,N,4,2}"], "3"), (["{1}"], "1")])
add("flip-equivalent-binary-trees", "bool flipEquiv(TreeNode* root1, TreeNode* root2)",
    "Flip operation: choose a node and swap its left and right subtrees. Two trees are flip equivalent if one can be turned into the other with some number of flips. Return true if root1 and root2 are flip equivalent.\n\nConstraints: 0 <= nodes in each tree <= 100, each tree has unique node values in [0, 99]",
    [(["{1,2,3,4,5,6,N,N,N,7,8}", "{1,3,2,N,6,4,5,N,N,N,N,8,7}"], "true"), (["{}", "{}"], "true"), (["{}", "{1}"], "false")])
add("construct-string-from-binary-tree", "string tree2str(TreeNode* root)",
    "Create a string from a binary tree using preorder traversal: wrap each child subtree in parentheses and omit all empty parentheses that do not affect the one-to-one mapping (an empty left child is kept if a right child exists).\n\nConstraints: 1 <= number of nodes <= 10^4, -1000 <= Node.val <= 1000",
    [(["{1,2,3,4}"], '"1(2(4))(3)"'), (["{1,2,3,N,4}"], '"1(2()(4))(3)"'), (["{1}"], '"1"')])
add("delete-leaves-with-a-given-value", "TreeNode* removeLeafNodes(TreeNode* root, int target)",
    "Given a binary tree root and an integer target, delete all leaf nodes with value target. After deleting, if a parent becomes a leaf with value target, it should also be deleted (repeat until no more can be deleted). Return the resulting tree.\n\nConstraints: 1 <= number of nodes <= 3000, 1 <= Node.val, target <= 1000",
    [(["{1,2,3,2,N,2,4}", "2"], "{1,N,3,N,4}"), (["{1,3,3,3,2}", "3"], "{1,3,N,N,2}"), (["{1,2,N,2,N,2}", "2"], "{1}")])
add("linked-list-in-binary-tree", "bool isSubPath(ListNode* head, TreeNode* root)",
    "Given a binary tree root and a linked list with head, return true if all the elements of the linked list correspond to some downward path (parent to child) in the binary tree starting anywhere.\n\nConstraints: 1 <= list length <= 100, 1 <= tree nodes <= 2500, 1 <= Node.val <= 100",
    [(["{4,2,8}", "{1,4,4,N,2,2,N,1,N,6,8,N,N,N,N,1,3}"], "true"), (["{1,4,2,6}", "{1,4,4,N,2,2,N,1,N,6,8,N,N,N,N,1,3}"], "true"),
     (["{1,4,2,6,8}", "{1,4,4,N,2,2,N,1,N,6,8,N,N,N,N,1,3}"], "false")], lst=True)
add("number-of-good-leaf-nodes-pairs", "int countPairs(TreeNode* root, int distance)",
    "A pair of two different leaf nodes is good if the length of the shortest path between them is less than or equal to distance. Return the number of good leaf node pairs.\n\nConstraints: 1 <= number of nodes <= 2^10, 1 <= Node.val <= 100, 1 <= distance <= 10",
    [(["{1,2,3,N,4}", "3"], "1"), (["{1,2,3,4,5,6,7}", "3"], "2"), (["{7,1,4,6,N,5,3,N,N,N,N,N,2}", "3"], "1")])

# ---------------- Level Order / BFS ----------------
add("binary-tree-level-order-traversal", "vector<vector<int>> levelOrder(TreeNode* root)",
    "Given the root of a binary tree, return the level order traversal of its nodes' values (left to right, level by level).\n\nConstraints: 0 <= number of nodes <= 2000, -1000 <= Node.val <= 1000",
    [(["{3,9,20,N,N,15,7}"], "{{3},{9,20},{15,7}}"), (["{1}"], "{{1}}"), (["{}"], "{}")])
add("binary-tree-right-side-view", "vector<int> rightSideView(TreeNode* root)",
    "Imagine standing on the right side of a binary tree. Return the values of the nodes you can see, ordered from top to bottom.\n\nConstraints: 0 <= number of nodes <= 100, -100 <= Node.val <= 100",
    [(["{1,2,3,N,5,N,4}"], "{1,3,4}"), (["{1,N,3}"], "{1,3}"), (["{}"], "{}")])
add("find-largest-value-in-each-tree-row", "vector<int> largestValues(TreeNode* root)",
    "Given the root of a binary tree, return an array of the largest value in each row (0-indexed).\n\nConstraints: 0 <= number of nodes <= 10^4, -2^31 <= Node.val <= 2^31 - 1",
    [(["{1,3,2,5,3,N,9}"], "{1,3,9}"), (["{1,2,3}"], "{1,3}"), (["{}"], "{}")])
add("find-bottom-left-tree-value", "int findBottomLeftValue(TreeNode* root)",
    "Given the root of a binary tree, return the leftmost value in the last row of the tree.\n\nConstraints: 1 <= number of nodes <= 10^4, -2^31 <= Node.val <= 2^31 - 1",
    [(["{2,1,3}"], "1"), (["{1,2,3,4,N,5,6,N,N,7}"], "7"), (["{5}"], "5")])
add("binary-tree-zigzag-level-order-traversal", "vector<vector<int>> zigzagLevelOrder(TreeNode* root)",
    "Return the zigzag level order traversal of a binary tree's node values: left to right for the first level, right to left for the next, and alternating.\n\nConstraints: 0 <= number of nodes <= 2000, -100 <= Node.val <= 100",
    [(["{3,9,20,N,N,15,7}"], "{{3},{20,9},{15,7}}"), (["{1}"], "{{1}}"), (["{}"], "{}")])
add("even-odd-tree", "bool isEvenOddTree(TreeNode* root)",
    "A tree is Even-Odd if at even-indexed levels all values are odd and strictly increasing left to right, and at odd-indexed levels all values are even and strictly decreasing left to right. Return true if the tree is Even-Odd.\n\nConstraints: 1 <= number of nodes <= 10^5, 1 <= Node.val <= 10^6",
    [(["{1,10,4,3,N,7,9,12,8,6,N,N,2}"], "true"), (["{5,4,2,3,3,7}"], "false"), (["{5,9,1,3,5,7}"], "false")])
add("check-completeness-of-a-binary-tree", "bool isCompleteTree(TreeNode* root)",
    "Given the root of a binary tree, determine whether it is a complete binary tree (every level except possibly the last is full, and the last level's nodes are as far left as possible).\n\nConstraints: 1 <= number of nodes <= 100, 1 <= Node.val <= 1000",
    [(["{1,2,3,4,5,6}"], "true"), (["{1,2,3,4,5,N,7}"], "false"), (["{1}"], "true")])

POP = r'''
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;
    Node() : val(0), left(nullptr), right(nullptr), next(nullptr) {}
    Node(int _val) : val(_val), left(nullptr), right(nullptr), next(nullptr) {}
    Node(int _val, Node* _left, Node* _right, Node* _next) : val(_val), left(_left), right(_right), next(_next) {}
};

const int N = INT_MIN;  // null marker
Node* buildNode(const vector<int>& a) {
    if (a.empty() || a[0] == N) return nullptr;
    Node* root = new Node(a[0]);
    queue<Node*> q; q.push(root);
    size_t i = 1;
    while (!q.empty() && i < a.size()) {
        Node* cur = q.front(); q.pop();
        if (i < a.size() && a[i] != N) { cur->left = new Node(a[i]); q.push(cur->left); }
        ++i;
        if (i < a.size() && a[i] != N) { cur->right = new Node(a[i]); q.push(cur->right); }
        ++i;
    }
    return root;
}
// Serialize via next pointers: each level's values left to right, then N (the '#' of LeetCode's output)
vector<int> nextSerialize(Node* root) {
    vector<int> r;
    for (Node* lvl = root; lvl; lvl = lvl->left) {
        for (Node* c = lvl; c; c = c->next) r.push_back(c->val);
        r.push_back(N);
    }
    return r;
}

class Solution {
public:
    Node* connect(Node* root) {
        // TODO: write your logic here
        return root;
    }
};
'''
SPECS.append(S("populating-next-right-pointers-in-each-node",
  desc="Given a perfect binary tree, populate each node's next pointer to point to its next right node. If there is no next right node, next should be NULL. Initially all next pointers are NULL. Return the root.\n\nConstraints: 0 <= number of nodes <= 2^12 - 1, -1000 <= Node.val <= 1000. Follow-up: use O(1) extra space.\n\nTests print the tree level by level via next pointers, with N marking the end of each level (LeetCode's '#').",
  cls=POP, main='''    Solution sol;
    check<vector<int>>(1, nextSerialize(sol.connect(buildNode({1,2,3,4,5,6,7}))), vector<int>{1,N,2,3,N,4,5,6,7,N});
    check<vector<int>>(2, nextSerialize(sol.connect(buildNode({}))), vector<int>{});
    check<vector<int>>(3, nextSerialize(sol.connect(buildNode({1,2,3}))), vector<int>{1,N,2,3,N});'''))

add("reverse-odd-levels-of-binary-tree", "TreeNode* reverseOddLevels(TreeNode* root)",
    "Given the root of a perfect binary tree, reverse the node values at each odd level of the tree and return the root.\n\nConstraints: 1 <= number of nodes <= 2^14, 0 <= Node.val <= 10^5, the tree is perfect",
    [(["{2,3,5,8,13,21,34}"], "{2,5,3,34,21,13,8}"), (["{7,13,11}"], "{7,11,13}"),
     (["{0,1,2,0,0,0,0,1,1,1,1,2,2,2,2}"], "{0,2,1,0,0,0,0,2,2,2,2,1,1,1,1}")])
add("kth-largest-sum-in-a-binary-tree", "long long kthLargestLevelSum(TreeNode* root, int k)",
    "Return the kth largest level sum in the tree (not necessarily distinct), or -1 if the tree has fewer than k levels. A level sum is the sum of the values of nodes on the same level.\n\nConstraints: 2 <= number of nodes <= 10^5, 1 <= Node.val <= 10^6, 1 <= k <= n",
    [(["{5,8,9,2,1,3,7,4,6}", "2"], "13LL"), (["{1,2,N,3}", "1"], "3LL"), (["{1,2,N,3}", "4"], "-1LL")])
add("cousins-in-binary-tree-ii", "TreeNode* replaceValueInTree(TreeNode* root)",
    "Replace the value of each node with the sum of all its cousins' values (nodes on the same depth that do not share the same parent). Return the root of the modified tree.\n\nConstraints: 1 <= number of nodes <= 10^5, 1 <= Node.val <= 10^4",
    [(["{5,4,9,1,10,N,7}"], "{0,0,0,7,7,N,11}"), (["{3,1,2}"], "{0,0,0}")])
add("minimum-number-of-operations-to-sort-a-binary-tree-by-level", "int minimumOperations(TreeNode* root)",
    "In one operation you may swap the values of any two nodes at the same level. Return the minimum number of operations needed so that the values at each level are in strictly increasing order.\n\nConstraints: 1 <= number of nodes <= 10^5, 1 <= Node.val <= 10^5, all values unique",
    [(["{1,4,3,7,6,8,5,N,N,N,N,9,N,10}"], "3"), (["{1,3,2,7,6,5,4}"], "3"), (["{1,2,3,4,5,6}"], "0")])
add("maximum-width-of-binary-tree", "int widthOfBinaryTree(TreeNode* root)",
    "The width of a level is the distance between its leftmost and rightmost non-null nodes, where null nodes between them count. Return the maximum width over all levels.\n\nConstraints: 1 <= number of nodes <= 3000, -100 <= Node.val <= 100; the answer fits in a 32-bit signed integer",
    [(["{1,3,2,5,3,N,9}"], "4"), (["{1,3,2,5,N,N,9,6,N,7}"], "7"), (["{1,3,2,5}"], "2")])

# ---------------- Vertical views ----------------
add("vertical-order-traversal-of-a-binary-tree", "vector<vector<int>> verticalTraversal(TreeNode* root)",
    "Return the vertical order traversal: columns from left to right; within a column, nodes sorted top to bottom, and ties on the same row and column are broken by value (smaller first). Root is at (0,0); left child at (row+1,col-1), right child at (row+1,col+1).\n\nConstraints: 1 <= number of nodes <= 1000, 0 <= Node.val <= 1000",
    [(["{3,9,20,N,N,15,7}"], "{{9},{3,15},{20},{7}}"), (["{1,2,3,4,5,6,7}"], "{{4},{2},{1,5,6},{3},{7}}"), (["{1,2,3,4,6,5,7}"], "{{4},{2},{1,5,6},{3},{7}}")])

# ---------------- Root-to-leaf paths ----------------
add("path-sum", "bool hasPathSum(TreeNode* root, int targetSum)",
    "Return true if the tree has a root-to-leaf path such that adding up all the values along the path equals targetSum.\n\nConstraints: 0 <= number of nodes <= 5000, -1000 <= Node.val <= 1000, -1000 <= targetSum <= 1000",
    [(["{5,4,8,11,N,13,4,7,2,N,N,N,1}", "22"], "true"), (["{1,2,3}", "5"], "false"), (["{}", "0"], "false")])
add("sum-root-to-leaf-numbers", "int sumNumbers(TreeNode* root)",
    "Each root-to-leaf path represents a number formed by concatenating its digits (node values 0-9). Return the total sum of all root-to-leaf numbers.\n\nConstraints: 1 <= number of nodes <= 1000, 0 <= Node.val <= 9, depth <= 10",
    [(["{1,2,3}"], "25"), (["{4,9,0,5,1}"], "1026"), (["{5}"], "5")])
add("pseudo-palindromic-paths-in-a-binary-tree", "int pseudoPalindromicPaths(TreeNode* root)",
    "Node values are digits 1-9. A root-to-leaf path is pseudo-palindromic if some permutation of its node values forms a palindrome. Return the number of pseudo-palindromic root-to-leaf paths.\n\nConstraints: 1 <= number of nodes <= 10^5, 1 <= Node.val <= 9",
    [(["{2,3,1,3,1,N,1}"], "2"), (["{2,1,1,1,3,N,N,N,N,N,1}"], "1"), (["{9}"], "1")])
add("smallest-string-starting-from-leaf", "string smallestFromLeaf(TreeNode* root)",
    "Each node value 0-25 represents a letter 'a'-'z'. Return the lexicographically smallest string that starts at a leaf and ends at the root.\n\nConstraints: 1 <= number of nodes <= 8500, 0 <= Node.val <= 25",
    [(["{0,1,2,3,4,3,4}"], '"dba"'), (["{25,1,3,1,3,0,2}"], '"adz"'), (["{2,2,1,N,1,0,N,0}"], '"abc"')])

# ---------------- BST ----------------
add("search-in-a-binary-search-tree", "TreeNode* searchBST(TreeNode* root, int val)",
    "Given the root of a BST and an integer val, find the node whose value equals val and return the subtree rooted at that node. If no such node exists, return null.\n\nConstraints: 1 <= number of nodes <= 5000, 1 <= Node.val <= 10^7, root is a BST",
    [(["{4,2,7,1,3}", "2"], "{2,1,3}"), (["{4,2,7,1,3}", "5"], "{}")])
add("range-sum-of-bst", "int rangeSumBST(TreeNode* root, int low, int high)",
    "Given the root of a BST and two integers low and high, return the sum of values of all nodes with a value in the inclusive range [low, high].\n\nConstraints: 1 <= number of nodes <= 2 * 10^4, 1 <= Node.val <= 10^5, all values unique",
    [(["{10,5,15,3,7,N,18}", "7", "15"], "32"), (["{10,5,15,3,7,13,18,1,N,6}", "6", "10"], "23")])
add("minimum-distance-between-bst-nodes", "int minDiffInBST(TreeNode* root)",
    "Given the root of a BST, return the minimum difference between the values of any two different nodes in the tree.\n\nConstraints: 2 <= number of nodes <= 100, 0 <= Node.val <= 10^5",
    [(["{4,2,6,1,3}"], "1"), (["{1,0,48,N,N,12,49}"], "1")])
add("insert-into-a-binary-search-tree", "TreeNode* insertIntoBST(TreeNode* root, int val)",
    "Insert val into the BST and return the root. Any valid BST is accepted by LeetCode; these tests expect the standard insertion as a new leaf.\n\nConstraints: 0 <= number of nodes <= 10^4, -10^8 <= Node.val <= 10^8, all values unique, val is not already present",
    [(["{4,2,7,1,3}", "5"], "{4,2,7,1,3,5}"), (["{}", "5"], "{5}"), (["{40,20,60,10,30,50,70}", "25"], "{40,20,60,10,30,50,70,N,N,25}")])
add("delete-node-in-a-bst", "TreeNode* deleteNode(TreeNode* root, int key)",
    "Delete the node with value key from the BST (if present) and return the root of the updated BST. Several results can be valid when the deleted node has two children; these tests use cases with a unique result.\n\nConstraints: 0 <= number of nodes <= 10^4, -10^5 <= Node.val <= 10^5, unique values",
    [(["{5,3,6,2,4,N,7}", "2"], "{5,3,6,N,4,N,7}"), (["{5,3,6,2,4,N,7}", "6"], "{5,3,7,2,4}"), (["{5,3,6,2,4,N,7}", "0"], "{5,3,6,2,4,N,7}"), (["{}", "0"], "{}")])
add("validate-binary-search-tree", "bool isValidBST(TreeNode* root)",
    "Determine if a binary tree is a valid BST: left subtree keys are strictly less, right subtree keys strictly greater than the node's key, recursively.\n\nConstraints: 1 <= number of nodes <= 10^4, -2^31 <= Node.val <= 2^31 - 1",
    [(["{2,1,3}"], "true"), (["{5,1,4,N,N,3,6}"], "false"), (["{5,4,6,N,N,3,7}"], "false")])
add("kth-smallest-element-in-a-bst", "int kthSmallest(TreeNode* root, int k)",
    "Given the root of a BST and an integer k, return the kth smallest value (1-indexed) among all node values.\n\nConstraints: 1 <= k <= n <= 10^4, 0 <= Node.val <= 10^4",
    [(["{3,1,4,N,2}", "1"], "1"), (["{5,3,6,2,4,N,N,1}", "3"], "3")])
add("trim-a-binary-search-tree", "TreeNode* trimBST(TreeNode* root, int low, int high)",
    "Trim the BST so that all node values lie in [low, high], without changing the relative structure of the remaining nodes. Return the (possibly new) root.\n\nConstraints: 1 <= number of nodes <= 10^4, 0 <= Node.val <= 10^4, unique values",
    [(["{1,0,2}", "1", "2"], "{1,N,2}"), (["{3,0,4,N,2,N,N,1}", "1", "3"], "{3,2,N,1}")])
add("convert-bst-to-greater-tree", "TreeNode* convertBST(TreeNode* root)",
    "Convert a BST so that every key becomes the original key plus the sum of all keys greater than it. Return the root.\n\nConstraints: 0 <= number of nodes <= 10^4, -10^4 <= Node.val <= 10^4, unique values",
    [(["{4,1,6,0,2,5,7,N,N,N,3,N,N,N,8}"], "{30,36,21,36,35,26,15,N,N,N,33,N,N,N,8}"), (["{0,N,1}"], "{1,N,1}")])

ITER = HELPERS['tree'] + TREE_UTIL + r'''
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
/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */
'''
SPECS.append(S("binary-search-tree-iterator",
  desc="Implement BSTIterator over a BST: BSTIterator(root) initializes the iterator with a pointer before the smallest element; next() moves the pointer right and returns the number; hasNext() returns true if a number exists to the right. Calls to next() are always valid. Aim for O(h) memory.\n\nConstraints: 1 <= number of nodes <= 10^5, 0 <= Node.val <= 10^6, at most 10^5 calls",
  cls=ITER, main='''    {  // Test 1: tree [7,3,15,null,null,9,20]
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
    }'''))

add("two-sum-iv-input-is-a-bst", "bool findTarget(TreeNode* root, int k)",
    "Given the root of a BST and an integer k, return true if there exist two elements in the BST whose sum is equal to k.\n\nConstraints: 1 <= number of nodes <= 10^4, -10^4 <= Node.val <= 10^4, -10^5 <= k <= 10^5",
    [(["{5,3,6,2,4,N,7}", "9"], "true"), (["{5,3,6,2,4,N,7}", "28"], "false"), (["{2,1,3}", "4"], "true")])

# ---------------- LCA ----------------
add("lowest-common-ancestor-of-a-binary-search-tree", "TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)",
    "Given a BST, find the lowest common ancestor (LCA) of two given nodes p and q. A node can be a descendant of itself. (In the tests p and q are looked up by value in the tree; the result is compared by value.)\n\nConstraints: 2 <= number of nodes <= 10^5, -10^9 <= Node.val <= 10^9, unique values, p != q, both exist in the BST",
    [(["{6,2,8,0,4,7,9,N,N,3,5}", "@2", "@8"], "6"), (["{6,2,8,0,4,7,9,N,N,3,5}", "@2", "@4"], "2"), (["{2,1}", "@2", "@1"], "2")], retval=True)
add("lowest-common-ancestor-of-a-binary-tree", "TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)",
    "Given a binary tree, find the lowest common ancestor (LCA) of two given nodes p and q. A node can be a descendant of itself. (In the tests p and q are looked up by value in the tree; the result is compared by value.)\n\nConstraints: 2 <= number of nodes <= 10^5, -10^9 <= Node.val <= 10^9, unique values, p != q, both exist in the tree",
    [(["{3,5,1,6,2,0,8,N,N,7,4}", "@5", "@1"], "3"), (["{3,5,1,6,2,0,8,N,N,7,4}", "@5", "@4"], "5"), (["{1,2}", "@1", "@2"], "1")], retval=True)
add("step-by-step-directions-from-a-binary-tree-node-to-another", "string getDirections(TreeNode* root, int startValue, int destValue)",
    "Return the shortest path from the node with value startValue to the node with value destValue as a string of 'L' (go to left child), 'R' (go to right child) and 'U' (go to parent) letters.\n\nConstraints: 2 <= number of nodes <= 10^5, 1 <= Node.val <= n, unique values, startValue != destValue, both exist",
    [(["{5,1,2,3,N,6,4}", "3", "6"], '"UURL"'), (["{2,1}", "2", "1"], '"L"'), (["{2,1}", "1", "2"], '"U"')])

# ---------------- Construction ----------------
SORTED = HELPERS['tree'] + TREE_UTIL + r'''
class Solution {
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        // TODO: write your logic here
        return nullptr;
    }
};

// Validation helpers for the tests (many balanced BSTs are valid answers)
void inorderOf(TreeNode* r, vector<int>& out) { if (!r) return; inorderOf(r->left, out); out.push_back(r->val); inorderOf(r->right, out); }
int balancedHeight(TreeNode* r) {  // -1 if unbalanced
    if (!r) return 0;
    int l = balancedHeight(r->left), rr = balancedHeight(r->right);
    if (l < 0 || rr < 0 || abs(l - rr) > 1) return -1;
    return 1 + max(l, rr);
}
'''
SPECS.append(S("convert-sorted-array-to-binary-search-tree",
  desc="Given an integer array nums sorted in strictly ascending order, convert it to a height-balanced binary search tree. Any valid height-balanced BST is accepted (tests validate: in-order equals nums and the tree is balanced).\n\nConstraints: 1 <= nums.length <= 10^4, -10^4 <= nums[i] <= 10^4, nums strictly increasing",
  cls=SORTED, main='''    Solution sol;
    vector<vector<int>> inputs = {{-10,-3,0,5,9}, {1,3}, {1,2,3,4,5,6,7}, {5}};
    int id = 0;
    for (auto& nums : inputs) {
        ++id;
        vector<int> in = nums;
        TreeNode* root = sol.sortedArrayToBST(nums);
        vector<int> got; inorderOf(root, got);
        check<vector<int>>(id, got, in);                       // same values, BST order
        check<bool>(id, balancedHeight(root) >= 0, true);      // height-balanced
    }'''))
add("create-binary-tree-from-descriptions", "TreeNode* createBinaryTree(vector<vector<int>>& descriptions)",
    "descriptions[i] = [parent, child, isLeft]: child is the left child of parent if isLeft == 1, else the right child. Construct the binary tree described and return its root. The input is valid and describes a single tree.\n\nConstraints: 1 <= descriptions.length <= 10^4, 1 <= parent, child <= 10^5, unique node values",
    [(["{{20,15,1},{20,17,0},{50,20,1},{50,80,0},{80,19,1}}"], "{50,20,80,15,17,19}"), (["{{1,2,1},{2,3,0},{3,4,1}}"], "{1,2,N,N,3,4}")])
add("construct-binary-search-tree-from-preorder-traversal", "TreeNode* bstFromPreorder(vector<int>& preorder)",
    "Given an array of integers preorder (the preorder traversal of a BST with distinct values), construct the BST and return its root.\n\nConstraints: 1 <= preorder.length <= 100, 1 <= preorder[i] <= 1000, unique values",
    [(["{8,5,1,7,10,12}"], "{8,5,10,1,7,N,12}"), (["{1,3}"], "{1,N,3}"), (["{4}"], "{4}")])
add("construct-binary-tree-from-preorder-and-inorder-traversal", "TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder)",
    "Given two integer arrays preorder and inorder (traversals of the same binary tree with unique values), construct and return the binary tree.\n\nConstraints: 1 <= preorder.length <= 3000, inorder.length == preorder.length, -3000 <= values <= 3000, unique values",
    [(["{3,9,20,15,7}", "{9,3,15,20,7}"], "{3,9,20,N,N,15,7}"), (["{-1}", "{-1}"], "{-1}"), (["{1,2,3}", "{3,2,1}"], "{1,2,N,3}")])
add("construct-binary-tree-from-inorder-and-postorder-traversal", "TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder)",
    "Given two integer arrays inorder and postorder (traversals of the same binary tree with unique values), construct and return the binary tree.\n\nConstraints: 1 <= inorder.length <= 3000, postorder.length == inorder.length, -3000 <= values <= 3000, unique values",
    [(["{9,3,15,20,7}", "{9,15,7,20,3}"], "{3,9,20,N,N,15,7}"), (["{-1}", "{-1}"], "{-1}"), (["{3,2,1}", "{3,2,1}"], "{1,2,N,3}")])
add("construct-binary-tree-from-preorder-and-postorder-traversal", "TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder)",
    "Given preorder and postorder traversals of a binary tree with distinct values, reconstruct and return it. If multiple answers exist, any is accepted (tests use inputs with a unique answer).\n\nConstraints: 1 <= preorder.length <= 30, 1 <= preorder[i] <= preorder.length, unique values",
    [(["{1,2,4,5,3,6,7}", "{4,5,2,6,7,3,1}"], "{1,2,3,4,5,6,7}"), (["{1}", "{1}"], "{1}"), (["{1,2,3}", "{2,3,1}"], "{1,2,3}")])

UNIQ = HELPERS['tree'] + TREE_UTIL + '''
class Solution {
public:
    vector<TreeNode*> generateTrees(int n) {
        // TODO: write your logic here
        return {};
    }
};
'''
SPECS.append(S("unique-binary-search-trees-ii",
  desc="Given an integer n, return all the structurally unique BSTs that have exactly n nodes with unique values from 1 to n. Return the answer in any order.\n\nConstraints: 1 <= n <= 8",
  cls=UNIQ, main='''    Solution sol;
    {
        vector<TreeNode*> got = sol.generateTrees(3);
        vector<vector<int>> g; for (auto t : got) g.push_back(treeToVec(t));
        vector<vector<int>> expected = {{1,N,2,N,3},{1,N,3,2},{2,1,3},{3,1,N,N,2},{3,2,N,1}};
        check<vector<vector<int>>>(1, g, expected, true);
    }
    {
        vector<TreeNode*> got = sol.generateTrees(1);
        vector<vector<int>> g; for (auto t : got) g.push_back(treeToVec(t));
        vector<vector<int>> expected = {{1}};
        check<vector<vector<int>>>(2, g, expected, true);
    }
    {
        vector<TreeNode*> got = sol.generateTrees(2);
        vector<vector<int>> g; for (auto t : got) g.push_back(treeToVec(t));
        vector<vector<int>> expected = {{1,N,2},{2,1}};
        check<vector<vector<int>>>(3, g, expected, true);
    }'''))

# ---------------- Restructuring ----------------
add("flatten-binary-tree-to-linked-list", "void flatten(TreeNode* root)",
    "Flatten the binary tree to a 'linked list' in place: the list uses the right pointer as next, left is always null, and the order is the preorder traversal of the tree.\n\nConstraints: 0 <= number of nodes <= 2000, -100 <= Node.val <= 100. Follow-up: O(1) extra space.",
    [(["{1,2,5,3,4,N,6}"], "{1,N,2,N,3,N,4,N,5,N,6}"), (["{}"], "{}"), (["{0}"], "{0}")], inplace=True)
add("delete-nodes-and-return-forest", "vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete)",
    "Given the root of a binary tree with distinct values, delete the nodes whose values are in to_delete. The remaining disjoint trees form a forest; return the roots of the trees in the forest in any order.\n\nConstraints: 1 <= number of nodes <= 1000, 1 <= Node.val <= 1000, unique values, to_delete.length <= 1000",
    [(["{1,2,3,4,5,6,7}", "{3,5}"], "{{1,2,N,4},{6},{7}}"), (["{1,2,4,N,3}", "{3}"], "{{1,2,4}}")], unordered=True)

# ---------------- Trees as graphs ----------------
SPECS.append(S("validate-binary-tree-nodes",
  sig="bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild)",
  desc="There are n binary tree nodes numbered 0 to n-1; node i has children leftChild[i] and rightChild[i] (-1 means no child). Return true if and only if all the given nodes form exactly one valid binary tree.\n\nConstraints: 1 <= n <= 10^4, leftChild.length == rightChild.length == n, -1 <= leftChild[i], rightChild[i] <= n - 1",
  tests=[(["4", "{1,-1,3,-1}", "{2,-1,-1,-1}"], "true"), (["4", "{1,-1,3,-1}", "{2,3,-1,-1}"], "false"), (["2", "{1,0}", "{-1,-1}"], "false")]))
SPECS.append(S("time-needed-to-inform-all-employees",
  sig="int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime)",
  desc="A company has n employees with IDs 0..n-1; headID is the head of the company. manager[i] is the direct manager of employee i (manager[headID] = -1). Employee i needs informTime[i] minutes to inform all of their direct subordinates. Return the number of minutes needed to inform all employees.\n\nConstraints: 1 <= n <= 10^5, 0 <= headID < n, 0 <= informTime[i] <= 1000; the structure is a tree",
  tests=[(["1", "0", "{-1}", "{0}"], "0"), (["6", "2", "{2,2,-1,2,2,2}", "{0,0,1,0,0,0}"], "1"), (["7", "6", "{1,2,3,4,5,6,-1}", "{0,6,5,4,3,2,1}"], "21")]))
SPECS.append(S("minimum-time-to-collect-all-apples-in-a-tree",
  sig="int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple)",
  desc="An undirected tree has n vertices (0..n-1) rooted at 0. Walking one edge costs 1 second. Return the minimum time to collect all apples (hasApple[i] is true if vertex i has an apple) starting at vertex 0 and returning to vertex 0.\n\nConstraints: 1 <= n <= 10^5, edges.length == n - 1, hasApple.length == n",
  tests=[(["7", "{{0,1},{0,2},{1,4},{1,5},{2,3},{2,6}}", "{false,false,true,false,true,true,false}"], "8"),
         (["7", "{{0,1},{0,2},{1,4},{1,5},{2,3},{2,6}}", "{false,false,true,false,false,true,false}"], "6"),
         (["7", "{{0,1},{0,2},{1,4},{1,5},{2,3},{2,6}}", "{false,false,false,false,false,false,false}"], "0")]))
add("distribute-coins-in-binary-tree", "int distributeCoins(TreeNode* root)",
    "Each node of the tree holds node.val coins, and there are n coins in total for n nodes. In one move you may move one coin between two adjacent nodes. Return the minimum number of moves so that every node has exactly one coin.\n\nConstraints: 1 <= n <= 100, 0 <= Node.val <= n, the sum of all Node.val is n",
    [(["{3,0,0}"], "2"), (["{0,3,0}"], "3"), (["{1,0,2}"], "2"), (["{1,0,0,N,3}"], "4")])
add("all-nodes-distance-k-in-binary-tree", "vector<int> distanceK(TreeNode* root, TreeNode* target, int k)",
    "Given the root of a binary tree, a target node in the tree, and an integer k, return an array of the values of all nodes that are at distance k from the target node, in any order. (In the tests the target is looked up by value.)\n\nConstraints: 1 <= number of nodes <= 500, 0 <= Node.val <= 500, unique values, 0 <= k <= 1000",
    [(["{3,5,1,6,2,0,8,N,N,7,4}", "@5", "2"], "{7,4,1}"), (["{1}", "@1", "3"], "{}"), (["{3,5,1,6,2,0,8,N,N,7,4}", "@5", "0"], "{5}")], unordered=True)
