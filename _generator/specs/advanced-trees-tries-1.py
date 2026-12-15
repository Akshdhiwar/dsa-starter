from gen_lib import S, UTIL_TREE

TREE_RAW = UTIL_TREE.split('inline void check')[0]

SPECS = [
S("counting-words-with-a-given-prefix", "int prefixCount(vector<string>& words, string pref)",
  desc="You are given an array of strings words and a string pref. Return the number of strings in words that contain pref as a prefix.\n\nConstraints: 1 <= words.length <= 100, 1 <= words[i].length, pref.length <= 100, lowercase letters only.",
  tests=[(['{"pay","attention","practice","attend"}', '"at"'], "2"),
         (['{"leetcode","win","loops","success"}', '"code"'], "0")]),
S("count-prefix-and-suffix-pairs-i", "int countPrefixSuffixPairs(vector<string>& words)",
  desc="isPrefixAndSuffix(str1, str2) is true if str1 is both a prefix and a suffix of str2. Return the number of index pairs (i, j) with i < j such that isPrefixAndSuffix(words[i], words[j]) is true.\n\nConstraints: 1 <= words.length <= 50, 1 <= words[i].length <= 10",
  tests=[(['{"a","aba","ababa","aa"}'], "4"), (['{"pa","papa","ma","mama"}'], "2"), (['{"abab","ab"}'], "0")]),
S("implement-trie-prefix-tree",
  desc="Implement the Trie class: Trie() initializes the trie; void insert(string word) inserts word; bool search(string word) returns true if word is in the trie; bool startsWith(string prefix) returns true if some inserted word has the prefix.\n\nConstraints: 1 <= word.length, prefix.length <= 2000, lowercase letters, at most 3*10^4 calls.",
  cls='''class Trie {
public:
    Trie() {
        // TODO: initialize your data structure here
    }

    void insert(string word) {
        // TODO
    }

    bool search(string word) {
        // TODO
        return false;
    }

    bool startsWith(string prefix) {
        // TODO
        return false;
    }
};
''',
  main='''    {  // Test 1
        Trie trie;
        trie.insert("apple");
        check<bool>(1, trie.search("apple"), true);
        check<bool>(2, trie.search("app"), false);
        check<bool>(3, trie.startsWith("app"), true);
        trie.insert("app");
        check<bool>(4, trie.search("app"), true);
    }
    {  // Test 2
        Trie trie;
        check<bool>(5, trie.startsWith("a"), false);
        trie.insert("a");
        check<bool>(6, trie.search("a"), true);
        check<bool>(7, trie.startsWith("b"), false);
    }'''),
S("design-add-and-search-words-data-structure",
  desc="Design WordDictionary: void addWord(word) adds a word; bool search(word) returns true if any added word matches word, where '.' can match any one letter.\n\nConstraints: 1 <= word.length <= 25, addWord words are lowercase letters, search words contain lowercase letters or '.', at most 2 dots in search words, at most 10^4 calls.",
  cls='''class WordDictionary {
public:
    WordDictionary() {
        // TODO: initialize your data structure here
    }

    void addWord(string word) {
        // TODO
    }

    bool search(string word) {
        // TODO
        return false;
    }
};
''',
  main='''    {  // Test 1
        WordDictionary wd;
        wd.addWord("bad");
        wd.addWord("dad");
        wd.addWord("mad");
        check<bool>(1, wd.search("pad"), false);
        check<bool>(2, wd.search("bad"), true);
        check<bool>(3, wd.search(".ad"), true);
        check<bool>(4, wd.search("b.."), true);
    }
    {  // Test 2
        WordDictionary wd;
        check<bool>(5, wd.search("a"), false);
        wd.addWord("a");
        check<bool>(6, wd.search("."), true);
        check<bool>(7, wd.search(".."), false);
    }'''),
S("remove-sub-folders-from-the-filesystem", "vector<string> removeSubfolders(vector<string>& folder)",
  desc="Given a list of folders, remove all sub-folders and return the remaining folders in any order. A folder[i] is a sub-folder of folder[j] if it starts with folder[j] followed by '/'.\n\nConstraints: 1 <= folder.length <= 4*10^4, folders are unique and look like '/a/b'.",
  unordered=True,
  tests=[(['{"/a","/a/b","/c/d","/c/d/e","/c/f"}'], '{"/a","/c/d","/c/f"}'),
         (['{"/a","/a/b/c","/a/b/d"}'], '{"/a"}'),
         (['{"/a/b/c","/a/b/ca","/a/b/d"}'], '{"/a/b/c","/a/b/ca","/a/b/d"}')]),
S("extra-characters-in-a-string", "int minExtraChar(string s, vector<string>& dictionary)",
  desc="Break s into one or more non-overlapping substrings such that each substring is present in dictionary. Some characters may be left over. Return the minimum number of extra characters left over.\n\nConstraints: 1 <= s.length <= 50, 1 <= dictionary.length <= 50, words are distinct lowercase strings.",
  tests=[(['"leetscode"', '{"leet","code","leetcode"}'], "1"),
         (['"sayhelloworld"', '{"hello","world"}'], "3")]),
S("find-the-length-of-the-longest-common-prefix", "int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2)",
  desc="A prefix of a positive integer is any number formed by its leading digits (e.g. 123 is a prefix of 12345). Return the length of the longest common prefix among all pairs (x, y) with x in arr1 and y in arr2, or 0 if none.\n\nConstraints: 1 <= arr1.length, arr2.length <= 5*10^4, 1 <= arr1[i], arr2[i] <= 10^8",
  tests=[(["{1,10,100}", "{1000}"], "3"), (["{1,2,3}", "{4,4,4}"], "0")]),
S("sum-of-prefix-scores-of-strings", "vector<int> sumPrefixScores(vector<string>& words)",
  desc="The score of a string is the number of strings in words that have it as a prefix. Return an array answer where answer[i] is the sum of scores of every non-empty prefix of words[i].\n\nConstraints: 1 <= words.length <= 1000, 1 <= words[i].length <= 1000, lowercase letters.",
  tests=[(['{"abc","ab","bc","b"}'], "{5,4,3,2}"), (['{"abcd"}'], "{4}")]),
S("count-prefix-and-suffix-pairs-ii", "long long countPrefixSuffixPairs(vector<string>& words)",
  desc="isPrefixAndSuffix(str1, str2) is true if str1 is both a prefix and a suffix of str2. Return the number of index pairs (i, j) with i < j such that isPrefixAndSuffix(words[i], words[j]) is true.\n\nConstraints: 1 <= words.length <= 10^5, 1 <= words[i].length <= 10^5, sum of lengths <= 5*10^5",
  tests=[(['{"a","aba","ababa","aa"}'], "4"), (['{"pa","papa","ma","mama"}'], "2"), (['{"abab","ab"}'], "0")]),
S("word-search-ii", "vector<string> findWords(vector<vector<char>>& board, vector<string>& words)",
  desc="Given an m x n board of characters and a list of strings words, return all words on the board. Each word must be built from sequentially adjacent (horizontal/vertical) cells, and a cell may not be used more than once in a word.\n\nConstraints: 1 <= m, n <= 12, 1 <= words.length <= 3*10^4, 1 <= words[i].length <= 10, words are unique.",
  unordered=True,
  tests=[(["{{'o','a','a','n'},{'e','t','a','e'},{'i','h','k','r'},{'i','f','l','v'}}", '{"oath","pea","eat","rain"}'], '{"eat","oath"}'),
         (["{{'a','b'},{'c','d'}}", '{"abcb"}'], "{}")]),
S("maximum-xor-of-two-numbers-in-an-array", "int findMaximumXOR(vector<int>& nums)",
  desc="Given an integer array nums, return the maximum result of nums[i] XOR nums[j], where 0 <= i <= j < n.\n\nConstraints: 1 <= nums.length <= 2*10^5, 0 <= nums[i] <= 2^31 - 1",
  tests=[(["{3,10,5,25,2,8}"], "28"), (["{14,70,53,83,49,91,36,80,92,51,66,70}"], "127")]),
S("maximum-xor-with-an-element-from-array", "vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries)",
  desc="queries[i] = [xi, mi]. The answer to the i-th query is the maximum value of xi XOR nums[j] over all j with nums[j] <= mi, or -1 if no such element exists. Return an array of answers.\n\nConstraints: 1 <= nums.length, queries.length <= 10^5, 0 <= nums[j], xi, mi <= 10^9",
  tests=[(["{0,1,2,3,4}", "{{3,1},{1,3},{5,6}}"], "{3,3,7}"),
         (["{5,2,4,6,6,3}", "{{12,4},{8,1},{6,3}}"], "{15,-1,5}")]),
S("construct-quad-tree",
  desc="Given an n x n matrix grid of 0s and 1s, represent it with a Quad-Tree and return its root. Each node has isLeaf and val; if all values in a region are equal it is a leaf with that val, otherwise it has four children (topLeft, topRight, bottomLeft, bottomRight) and isLeaf = false.\n\nIn the tests the tree is serialized level by level as [isLeaf, val] pairs (children of leaves omitted; val of an internal node is normalized to 1).\n\nConstraints: n == 2^x, 0 <= x <= 6",
  cls='''// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;

    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};

class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return nullptr;
    }
};

// Serialize quad tree level by level as [isLeaf, val] (internal nodes get val = 1).
vector<vector<int>> serializeQuad(Node* root) {
    vector<vector<int>> r;
    if (!root) return r;
    queue<Node*> q; q.push(root);
    while (!q.empty()) {
        Node* c = q.front(); q.pop();
        r.push_back({c->isLeaf ? 1 : 0, c->isLeaf ? (c->val ? 1 : 0) : 1});
        if (!c->isLeaf) {
            for (Node* ch : {c->topLeft, c->topRight, c->bottomLeft, c->bottomRight})
                if (ch) q.push(ch);
        }
    }
    return r;
}
''',
  main='''    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,1},{1,0}};
        vector<vector<int>> expected = {{0,1},{1,0},{1,1},{1,1},{1,0}};
        check<vector<vector<int>>>(1, serializeQuad(sol.construct(grid)), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,1},{1,1}};
        vector<vector<int>> expected = {{1,1}};
        check<vector<vector<int>>>(2, serializeQuad(sol.construct(grid)), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,1,1,1,0,0,0,0},{1,1,1,1,0,0,0,0},{1,1,1,1,1,1,1,1},{1,1,1,1,1,1,1,1},
                                    {1,1,1,1,0,0,0,0},{1,1,1,1,0,0,0,0},{1,1,1,1,0,0,0,0},{1,1,1,1,0,0,0,0}};
        vector<vector<int>> expected = {{0,1},{1,1},{0,1},{1,1},{1,0},{1,0},{1,0},{1,1},{1,1}};
        check<vector<vector<int>>>(3, serializeQuad(sol.construct(grid)), expected);
    }'''),
S("find-duplicate-subtrees",
  helpers=('tree',),
  desc="Given the root of a binary tree, return all duplicate subtrees. For each kind of duplicate subtree you only need to return the root node of any one of them. Two trees are duplicate if they have the same structure and the same node values.\n\nIn the tests each returned subtree is converted to its level-order vector and the list is compared ignoring order.\n\nConstraints: number of nodes in [1, 5000], -200 <= Node.val <= 200",
  cls='''class Solution {
public:
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};
''' + TREE_RAW + '''
vector<vector<int>> toVecs(const vector<TreeNode*>& v) {
    vector<vector<int>> r;
    for (TreeNode* t : v) r.push_back(treeToVec(t));
    return r;
}
''',
  main='''    Solution sol;
    {  // Test 1
        TreeNode* root = buildTree({1,2,3,4,N,2,4,N,N,4});
        vector<vector<int>> expected = {{2,4},{4}};
        check<vector<vector<int>>>(1, toVecs(sol.findDuplicateSubtrees(root)), expected, true);
    }
    {  // Test 2
        TreeNode* root = buildTree({2,1,1});
        vector<vector<int>> expected = {{1}};
        check<vector<vector<int>>>(2, toVecs(sol.findDuplicateSubtrees(root)), expected, true);
    }
    {  // Test 3
        TreeNode* root = buildTree({2,2,2,3,N,3,N});
        vector<vector<int>> expected = {{2,3},{3}};
        check<vector<vector<int>>>(3, toVecs(sol.findDuplicateSubtrees(root)), expected, true);
    }'''),
S("recover-a-tree-from-preorder-traversal",
  helpers=('tree',),
  desc="We run a preorder DFS on the root of a binary tree. At each node we output D dashes (D = depth of the node) followed by its value (the root has depth 0). If a node has only one child, that child is guaranteed to be the left child. Given the output traversal, recover the tree and return its root.\n\nConstraints: number of nodes in [1, 1000], 1 <= Node.val <= 10^9",
  cls='''class Solution {
public:
    TreeNode* recoverFromPreorder(string traversal) {
        // TODO: write your logic here
        return nullptr;
    }
};
''' + TREE_RAW,
  main='''    Solution sol;
    {  // Test 1
        vector<int> expected = {1,2,5,3,4,6,7};
        check<vector<int>>(1, treeToVec(sol.recoverFromPreorder("1-2--3--4-5--6--7")), expected);
    }
    {  // Test 2
        vector<int> expected = {1,2,5,3,N,6,N,4,N,7};
        check<vector<int>>(2, treeToVec(sol.recoverFromPreorder("1-2--3---4-5--6---7")), expected);
    }
    {  // Test 3
        vector<int> expected = {1,401,N,349,88,90};
        check<vector<int>>(3, treeToVec(sol.recoverFromPreorder("1-401--349---90--88")), expected);
    }'''),
S("serialize-and-deserialize-binary-tree",
  helpers=('tree',),
  desc="Design an algorithm to serialize a binary tree to a string and deserialize that string back to the original tree structure. There is no restriction on the format; your Codec must satisfy deserialize(serialize(root)) == root.\n\nConstraints: number of nodes in [0, 10^4], -1000 <= Node.val <= 1000",
  cls='''class Codec {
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
''' + TREE_RAW,
  main='''    {  // Test 1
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
    }'''),
S("recover-binary-search-tree",
  helpers=('tree',),
  desc="You are given the root of a BST where the values of exactly two nodes were swapped by mistake. Recover the tree without changing its structure (modify it in place).\n\nConstraints: number of nodes in [2, 1000], -2^31 <= Node.val <= 2^31 - 1",
  cls='''class Solution {
public:
    void recoverTree(TreeNode* root) {
        // TODO: write your logic here
    }
};
''' + TREE_RAW,
  main='''    Solution sol;
    {  // Test 1
        TreeNode* root = buildTree({1,3,N,N,2});
        sol.recoverTree(root);
        vector<int> expected = {3,1,N,N,2};
        check<vector<int>>(1, treeToVec(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree({3,1,4,N,N,2});
        sol.recoverTree(root);
        vector<int> expected = {2,1,4,N,N,3};
        check<vector<int>>(2, treeToVec(root), expected);
    }'''),
]
