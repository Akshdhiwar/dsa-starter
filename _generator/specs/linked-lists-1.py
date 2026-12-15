from gen_lib import S, parse_sig

LIST_HELP = r'''
// ---- helpers for the local tests (not part of the LeetCode submission) ----
ListNode* buildList(const vector<int>& a) {
    ListNode dummy; ListNode* t = &dummy;
    for (int x : a) { t->next = new ListNode(x); t = t->next; }
    return dummy.next;
}
vector<int> listToVec(ListNode* h) { vector<int> r; for (; h; h = h->next) r.push_back(h->val); return r; }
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
'''

def sol_class(sig):
    ret = parse_sig(sig)[0]
    stub = "" if ret == "void" else ("        return nullptr;\n" if ret.endswith("*") else "        return {};\n")
    return "class Solution {\npublic:\n    " + sig + " {\n        // TODO: write your logic here\n" + stub + "    }\n};\n"

def LL(slug, sig, desc, tests, rt=None, inplace=None):
    ret, name, plist = parse_sig(sig)
    if rt is None:
        rt = "vector<int>" if ret == "ListNode*" else ("vector<vector<int>>" if ret == "vector<ListNode*>" else ret)
    lines = ["    Solution sol;"]
    for i, (args, exp) in enumerate(tests, 1):
        lines.append(f"    {{  // Test {i}")
        for (t, n), a in zip(plist, args):
            if t == "ListNode*" and not a.startswith("@"):
                a = f"buildList({a})"
            a = a.lstrip("@")
            lines.append(f"        {t} {n} = {a};")
        call = f"sol.{name}({', '.join(n for _, n in plist)})"
        if inplace:
            lines.append(f"        {call};")
            lines.append(f"        vector<int> expected = {exp};")
            lines.append(f"        check<vector<int>>({i}, listToVec({inplace}), expected);")
        else:
            lines.append(f"        {rt} expected = {exp};")
            lines.append(f"        check<{rt}>({i}, toV({call}), expected);")
        lines.append("    }")
    return S(slug, desc=desc, helpers=("list",), cls=sol_class(sig) + LIST_HELP, main="\n".join(lines))

def RAW(slug, desc, body, main, helpers=("list",), extra=LIST_HELP):
    return S(slug, desc=desc, helpers=helpers, cls=body + extra, main=main)

SPECS = [
LL("remove-linked-list-elements", "ListNode* removeElements(ListNode* head, int val)",
   "Given the head of a linked list and an integer val, remove all nodes whose value equals val and return the new head.\n\nConstraints: 0 <= number of nodes <= 10^4, 1 <= Node.val <= 50, 0 <= val <= 50",
   [(["{1,2,6,3,4,5,6}", "6"], "{1,2,3,4,5}"), (["{}", "1"], "{}"), (["{7,7,7,7}", "7"], "{}")]),
LL("remove-duplicates-from-sorted-list", "ListNode* deleteDuplicates(ListNode* head)",
   "Given the head of a sorted linked list, delete all duplicates so each element appears only once. Return the sorted list.\n\nConstraints: 0 <= number of nodes <= 300, -100 <= Node.val <= 100, list sorted ascending",
   [(["{1,1,2}"], "{1,2}"), (["{1,1,2,3,3}"], "{1,2,3}"), (["{}"], "{}")]),
RAW("delete-node-in-a-linked-list",
   "Delete a node (not the tail) from a singly linked list, given ONLY access to that node (not the head). All values are unique. The node's value must no longer exist in the list and the number of nodes decreases by one.\n\nConstraints: 2 <= number of nodes <= 1000, the node to be deleted is in the list and is not the tail.",
   "class Solution {\npublic:\n    void deleteNode(ListNode* node) {\n        // TODO: write your logic here\n    }\n};\n",
   r'''    Solution sol;
    {  // Test 1
        ListNode* head = buildList({4,5,1,9});
        ListNode* node = nodeAt(head, 1);
        sol.deleteNode(node);
        check<vector<int>>(1, listToVec(head), {4,1,9});
    }
    {  // Test 2
        ListNode* head = buildList({4,5,1,9});
        ListNode* node = nodeAt(head, 2);
        sol.deleteNode(node);
        check<vector<int>>(2, listToVec(head), {4,5,9});
    }
    {  // Test 3
        ListNode* head = buildList({0,1});
        ListNode* node = nodeAt(head, 0);
        sol.deleteNode(node);
        check<vector<int>>(3, listToVec(head), {1});
    }'''),
LL("insert-greatest-common-divisors-in-linked-list", "ListNode* insertGreatestCommonDivisors(ListNode* head)",
   "Given the head of a linked list, insert between every pair of adjacent nodes a new node whose value is the greatest common divisor of the two adjacent nodes' values. Return the head.\n\nConstraints: 1 <= number of nodes <= 5000, 1 <= Node.val <= 1000",
   [(["{18,6,10,3}"], "{18,6,6,2,10,1,3}"), (["{7}"], "{7}")]),
LL("merge-in-between-linked-lists", "ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2)",
   "Remove list1's nodes from the a-th node to the b-th node (0-indexed) and put list2 in their place. Return the head of the result.\n\nConstraints: 3 <= list1.length <= 10^4, 1 <= a <= b < list1.length - 1, 1 <= list2.length <= 10^4",
   [(["{10,1,13,6,9,5}", "3", "4", "{1000000,1000001,1000002}"], "{10,1,13,1000000,1000001,1000002,5}"),
    (["{0,1,2,3,4,5,6}", "2", "5", "{1000000,1000001,1000002,1000003,1000004}"], "{0,1,1000000,1000001,1000002,1000003,1000004,6}")]),
LL("merge-nodes-in-between-zeros", "ListNode* mergeNodes(ListNode* head)",
   "The list begins and ends with 0 and has no two consecutive zeros. For every maximal run of non-zero nodes between two zeros, replace it with one node holding their sum. The result has no zeros.\n\nConstraints: 3 <= number of nodes <= 2*10^5, 0 <= Node.val <= 1000",
   [(["{0,3,1,0,4,5,2,0}"], "{4,11}"), (["{0,1,0,3,0,2,2,0}"], "{1,3,4}")]),
LL("remove-nodes-from-linked-list", "ListNode* removeNodes(ListNode* head)",
   "Remove every node that has a node with a strictly greater value somewhere to its right. Return the head of the modified list.\n\nConstraints: 1 <= number of nodes <= 10^5, 1 <= Node.val <= 10^5",
   [(["{5,2,13,3,8}"], "{13,8}"), (["{1,1,1,1}"], "{1,1,1,1}"), (["{1,2,3}"], "{3}")]),
LL("delete-nodes-from-linked-list-present-in-array", "ListNode* modifiedList(vector<int>& nums, ListNode* head)",
   "Given an array nums and the head of a linked list, return the head of the list after removing all nodes whose value exists in nums.\n\nConstraints: 1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^5, nums elements unique, list has 1..10^5 nodes and at least one node survives.",
   [(["{1,2,3}", "{1,2,3,4,5}"], "{4,5}"), (["{1}", "{1,2,1,2,1,2}"], "{2,2,2}"), (["{5}", "{1,2,3,4}"], "{1,2,3,4}")]),
LL("find-the-minimum-and-maximum-number-of-nodes-between-critical-points", "vector<int> nodesBetweenCriticalPoints(ListNode* head)",
   "A critical point is a local maximum or local minimum (a node strictly greater or strictly smaller than both neighbours; first and last nodes never qualify). Return [minDistance, maxDistance] between any two distinct critical points, or [-1,-1] if fewer than two exist.\n\nConstraints: 2 <= number of nodes <= 10^5, 1 <= Node.val <= 10^5",
   [(["{3,1}"], "{-1,-1}"), (["{5,3,1,2,5,1,2}"], "{1,3}"), (["{1,3,2,2,3,2,2,2,7}"], "{3,3}")]),
LL("odd-even-linked-list", "ListNode* oddEvenList(ListNode* head)",
   "Group all nodes at odd indices together followed by the nodes at even indices (1-indexed positions), preserving relative order in each group. Must run in O(1) extra space and O(n) time.\n\nConstraints: 0 <= number of nodes <= 10^4, -10^6 <= Node.val <= 10^6",
   [(["{1,2,3,4,5}"], "{1,3,5,2,4}"), (["{2,1,3,5,6,4,7}"], "{2,3,6,7,1,5,4}"), (["{}"], "{}")]),
LL("partition-list", "ListNode* partition(ListNode* head, int x)",
   "Rearrange the list so all nodes with value less than x come before nodes with value greater than or equal to x, preserving the original relative order within each partition.\n\nConstraints: 0 <= number of nodes <= 200, -100 <= Node.val <= 100, -200 <= x <= 200",
   [(["{1,4,3,2,5,2}", "3"], "{1,2,2,4,3,5}"), (["{2,1}", "2"], "{1,2}")]),
LL("swapping-nodes-in-a-linked-list", "ListNode* swapNodes(ListNode* head, int k)",
   "Return the head of the list after swapping the values of the k-th node from the beginning and the k-th node from the end (1-indexed).\n\nConstraints: 1 <= k <= n <= 10^5, 0 <= Node.val <= 100",
   [(["{1,2,3,4,5}", "2"], "{1,4,3,2,5}"), (["{7,9,6,6,7,8,3,0,9,5}", "5"], "{7,9,6,6,8,7,3,0,9,5}")]),
LL("rotate-list", "ListNode* rotateRight(ListNode* head, int k)",
   "Rotate the list to the right by k places.\n\nConstraints: 0 <= number of nodes <= 500, -100 <= Node.val <= 100, 0 <= k <= 2*10^9",
   [(["{1,2,3,4,5}", "2"], "{4,5,1,2,3}"), (["{0,1,2}", "4"], "{2,0,1}"), (["{}", "3"], "{}")]),
LL("split-linked-list-in-parts", "vector<ListNode*> splitListToParts(ListNode* head, int k)",
   "Split the list into k consecutive parts. Part sizes differ by at most one, earlier parts are never smaller than later ones, and parts keep the original order. Parts may be empty (null). Return the array of k parts.\n\nConstraints: 0 <= number of nodes <= 1000, 0 <= Node.val <= 1000, 1 <= k <= 50",
   [(["{1,2,3}", "5"], "{{1},{2},{3},{},{}}"), (["{1,2,3,4,5,6,7,8,9,10}", "3"], "{{1,2,3,4},{5,6,7},{8,9,10}}")]),
# ---- Fast & Slow
LL("middle-of-the-linked-list", "ListNode* middleNode(ListNode* head)",
   "Return the middle node of the list. If there are two middle nodes, return the second one.\n\nConstraints: 1 <= number of nodes <= 100, 1 <= Node.val <= 100",
   [(["{1,2,3,4,5}"], "{3,4,5}"), (["{1,2,3,4,5,6}"], "{4,5,6}"), (["{1}"], "{1}")]),
RAW("linked-list-cycle",
   "Given head, determine whether the linked list has a cycle in it (some node can be reached again by following next pointers). Try O(1) memory.\n\nConstraints: 0 <= number of nodes <= 10^4. (In the tests below, pos is the index the tail connects to; -1 means no cycle.)",
   "class Solution {\npublic:\n    bool hasCycle(ListNode *head) {\n        // TODO: write your logic here\n        return false;\n    }\n};\n",
   r'''    Solution sol;
    check<bool>(1, sol.hasCycle(buildCycle({3,2,0,-4}, 1)), true);
    check<bool>(2, sol.hasCycle(buildCycle({1,2}, 0)), true);
    check<bool>(3, sol.hasCycle(buildCycle({1}, -1)), false);
    check<bool>(4, sol.hasCycle(buildCycle({}, -1)), false);'''),
RAW("intersection-of-two-linked-lists",
   "Given the heads of two singly linked lists, return the node at which they intersect (same node object, not just equal values), or null if they do not intersect. The lists must retain their original structure.\n\nConstraints: 1 <= m, n <= 3*10^4, 1 <= Node.val <= 10^5",
   "class Solution {\npublic:\n    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {\n        // TODO: write your logic here\n        return nullptr;\n    }\n};\n",
   r'''    Solution sol;
    {  // Test 1: A=[4,1,8,4,5], B=[5,6,1,8,4,5], intersect at 8
        ListNode* tail = buildList({8,4,5});
        ListNode* A = attach({4,1}, tail);
        ListNode* B = attach({5,6,1}, tail);
        check<bool>(1, sol.getIntersectionNode(A, B) == tail, true);
    }
    {  // Test 2: A=[1,9,1,2,4], B=[3,2,4], intersect at 2
        ListNode* tail = buildList({2,4});
        ListNode* A = attach({1,9,1}, tail);
        ListNode* B = attach({3}, tail);
        check<bool>(2, sol.getIntersectionNode(A, B) == tail, true);
    }
    {  // Test 3: no intersection
        ListNode* A = buildList({2,6,4});
        ListNode* B = buildList({1,5});
        check<bool>(3, sol.getIntersectionNode(A, B) == nullptr, true);
    }'''),
LL("palindrome-linked-list", "bool isPalindrome(ListNode* head)",
   "Given the head of a singly linked list, return true if it is a palindrome. Try O(n) time and O(1) space.\n\nConstraints: 1 <= number of nodes <= 10^5, 0 <= Node.val <= 9",
   [(["{1,2,2,1}"], "true"), (["{1,2}"], "false"), (["{1}"], "true"), (["{1,2,3,2,1}"], "true")]),
RAW("linked-list-cycle-ii",
   "Given the head of a linked list, return the node where the cycle begins, or null if there is no cycle. Do not modify the list. Try O(1) memory.\n\nConstraints: 0 <= number of nodes <= 10^4. (In the tests below, pos is the index the tail connects to; -1 means no cycle.)",
   "class Solution {\npublic:\n    ListNode *detectCycle(ListNode *head) {\n        // TODO: write your logic here\n        return nullptr;\n    }\n};\n",
   r'''    Solution sol;
    {
        ListNode* head = buildCycle({3,2,0,-4}, 1);
        check<bool>(1, sol.detectCycle(head) == nodeAt(head, 1), true);
    }
    {
        ListNode* head = buildCycle({1,2}, 0);
        check<bool>(2, sol.detectCycle(head) == nodeAt(head, 0), true);
    }
    {
        ListNode* head = buildCycle({1}, -1);
        check<bool>(3, sol.detectCycle(head) == nullptr, true);
    }'''),
LL("delete-the-middle-node-of-a-linked-list", "ListNode* deleteMiddle(ListNode* head)",
   "Delete the middle node (0-indexed floor(n/2)) of the list and return the head.\n\nConstraints: 1 <= number of nodes <= 10^5, 1 <= Node.val <= 10^5",
   [(["{1,3,4,7,1,2,6}"], "{1,3,4,1,2,6}"), (["{1,2,3,4}"], "{1,2,4}"), (["{2,1}"], "{2}"), (["{1}"], "{}")]),
LL("remove-nth-node-from-end-of-list", "ListNode* removeNthFromEnd(ListNode* head, int n)",
   "Remove the n-th node from the end of the list and return its head. Try to do it in one pass.\n\nConstraints: 1 <= list size <= 30, 1 <= n <= size, 0 <= Node.val <= 100",
   [(["{1,2,3,4,5}", "2"], "{1,2,3,5}"), (["{1}", "1"], "{}"), (["{1,2}", "1"], "{1}")]),
S("find-the-duplicate-number", "int findDuplicate(vector<int>& nums)",
  desc="Given an array nums of n+1 integers each in [1, n], there is exactly one repeated number (it may repeat more than twice). Return it without modifying nums and using only constant extra space.\n\nConstraints: 1 <= n <= 10^5, nums.length == n + 1",
  tests=[(["{1,3,4,2,2}"], "2"), (["{3,1,3,4,2}"], "3"), (["{3,3,3,3,3}"], "3"), (["{1,1}"], "1")]),
LL("reorder-list", "void reorderList(ListNode* head)",
   "Reorder L0 -> L1 -> ... -> Ln-1 -> Ln into L0 -> Ln -> L1 -> Ln-1 -> L2 -> Ln-2 -> ... in-place (change links, not node values).\n\nConstraints: 1 <= number of nodes <= 5*10^4, 1 <= Node.val <= 1000",
   [(["{1,2,3,4}"], "{1,4,2,3}"), (["{1,2,3,4,5}"], "{1,5,2,4,3}"), (["{1}"], "{1}")], inplace="head"),
LL("maximum-twin-sum-of-a-linked-list", "int pairSum(ListNode* head)",
   "In a linked list of even size n, the i-th node (0-indexed) is the twin of node n-1-i. The twin sum is the sum of a node and its twin. Return the maximum twin sum.\n\nConstraints: 2 <= n <= 10^5 (n even), 1 <= Node.val <= 10^5",
   [(["{5,4,2,1}"], "6"), (["{4,2,2,3}"], "7"), (["{1,100000}"], "100001")]),
# ---- Reversal
LL("reverse-linked-list", "ListNode* reverseList(ListNode* head)",
   "Given the head of a singly linked list, reverse the list and return the reversed list (try iteratively and recursively).\n\nConstraints: 0 <= number of nodes <= 5000, -5000 <= Node.val <= 5000",
   [(["{1,2,3,4,5}"], "{5,4,3,2,1}"), (["{1,2}"], "{2,1}"), (["{}"], "{}")]),
LL("swap-nodes-in-pairs", "ListNode* swapPairs(ListNode* head)",
   "Swap every two adjacent nodes and return the head. You must solve it without modifying node values (only nodes themselves may change).\n\nConstraints: 0 <= number of nodes <= 100, 0 <= Node.val <= 100",
   [(["{1,2,3,4}"], "{2,1,4,3}"), (["{}"], "{}"), (["{1}"], "{1}"), (["{1,2,3}"], "{2,1,3}")]),
LL("reverse-linked-list-ii", "ListNode* reverseBetween(ListNode* head, int left, int right)",
   "Reverse the nodes of the list from position left to position right (1-indexed) and return the list.\n\nConstraints: 1 <= n <= 500, -500 <= Node.val <= 500, 1 <= left <= right <= n",
   [(["{1,2,3,4,5}", "2", "4"], "{1,4,3,2,5}"), (["{5}", "1", "1"], "{5}"), (["{3,5}", "1", "2"], "{5,3}")]),
LL("reverse-nodes-in-k-group", "ListNode* reverseKGroup(ListNode* head, int k)",
   "Reverse the nodes of the list k at a time and return the modified list. If the number of remaining nodes is less than k, leave them as is. Node values must not be altered.\n\nConstraints: 1 <= k <= n <= 5000, 0 <= Node.val <= 1000",
   [(["{1,2,3,4,5}", "2"], "{2,1,4,3,5}"), (["{1,2,3,4,5}", "3"], "{3,2,1,4,5}"), (["{1,2}", "1"], "{1,2}")]),
# ---- Merge & Sort
LL("merge-two-sorted-lists", "ListNode* mergeTwoLists(ListNode* list1, ListNode* list2)",
   "Merge two sorted linked lists into one sorted list made by splicing together the nodes of the two lists. Return its head.\n\nConstraints: 0 <= each list length <= 50, -100 <= Node.val <= 100, both sorted non-decreasing",
   [(["{1,2,4}", "{1,3,4}"], "{1,1,2,3,4,4}"), (["{}", "{}"], "{}"), (["{}", "{0}"], "{0}")]),
LL("insertion-sort-list", "ListNode* insertionSortList(ListNode* head)",
   "Sort a singly linked list using insertion sort and return the sorted list's head.\n\nConstraints: 1 <= number of nodes <= 5000, -5000 <= Node.val <= 5000",
   [(["{4,2,1,3}"], "{1,2,3,4}"), (["{-1,5,3,4,0}"], "{-1,0,3,4,5}")]),
LL("sort-list", "ListNode* sortList(ListNode* head)",
   "Given the head of a linked list, return the list sorted in ascending order. Follow-up: O(n log n) time and O(1) memory.\n\nConstraints: 0 <= number of nodes <= 5*10^4, -10^5 <= Node.val <= 10^5",
   [(["{4,2,1,3}"], "{1,2,3,4}"), (["{-1,5,3,4,0}"], "{-1,0,3,4,5}"), (["{}"], "{}")]),
LL("merge-k-sorted-lists", "ListNode* mergeKLists(vector<ListNode*>& lists)",
   "You are given an array of k sorted linked lists. Merge them into one sorted linked list and return it.\n\nConstraints: 0 <= k <= 10^4, 0 <= lists[i].length <= 500, -10^4 <= lists[i][j] <= 10^4, sum of lengths <= 10^4",
   [(["@buildLists({{1,4,5},{1,3,4},{2,6}})"], "{1,1,2,3,4,4,5,6}"), (["@buildLists({})"], "{}"), (["@buildLists({{}})"], "{}")]),
# ---- Arithmetic
LL("add-two-numbers", "ListNode* addTwoNumbers(ListNode* l1, ListNode* l2)",
   "Two non-empty lists represent non-negative integers with digits stored in reverse order (least significant first). Add the two numbers and return the sum as a list in the same format.\n\nConstraints: 1 <= each length <= 100, 0 <= Node.val <= 9, no leading zeros except the number 0 itself.",
   [(["{2,4,3}", "{5,6,4}"], "{7,0,8}"), (["{0}", "{0}"], "{0}"), (["{9,9,9,9,9,9,9}", "{9,9,9,9}"], "{8,9,9,9,0,0,0,1}")]),
LL("add-two-numbers-ii", "ListNode* addTwoNumbers(ListNode* l1, ListNode* l2)",
   "Two non-empty lists represent non-negative integers with the most significant digit first. Add them and return the sum as a list in the same format. Follow-up: do it without reversing the input lists.\n\nConstraints: 1 <= each length <= 100, 0 <= Node.val <= 9, no leading zeros except 0 itself.",
   [(["{7,2,4,3}", "{5,6,4}"], "{7,8,0,7}"), (["{2,4,3}", "{5,6,4}"], "{8,0,7}"), (["{0}", "{0}"], "{0}")]),
# ---- Deep copy
S("copy-list-with-random-pointer", helpers=(),
  desc="A linked list of length n has nodes with an extra random pointer that may point to any node in the list or null. Construct a deep copy: n brand new nodes whose next and random pointers mirror the original structure, and none of the pointers may point to nodes of the original list. Return the head of the copied list.\n\nConstraints: 0 <= n <= 1000, -10^4 <= Node.val <= 10^4",
  cls=r'''// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    Node(int _val) {
        val = _val;
        next = nullptr;
        random = nullptr;
    }
};

class Solution {
public:
    Node* copyRandomList(Node* head) {
        // TODO: write your logic here
        return nullptr;
    }
};

// ---- helpers for the local tests ----
// Build from pairs (val, index of random target or -1)
Node* buildRandom(const vector<pair<int,int>>& a) {
    vector<Node*> nodes;
    for (auto& p : a) nodes.push_back(new Node(p.first));
    for (size_t i = 0; i < a.size(); ++i) {
        if (i + 1 < a.size()) nodes[i]->next = nodes[i + 1];
        if (a[i].second >= 0) nodes[i]->random = nodes[a[i].second];
    }
    return nodes.empty() ? nullptr : nodes[0];
}
vector<pair<int,int>> serialize(Node* head) {
    map<Node*, int> idx;
    int i = 0;
    for (Node* c = head; c; c = c->next) idx[c] = i++;
    vector<pair<int,int>> r;
    for (Node* c = head; c; c = c->next) r.push_back({c->val, c->random ? idx[c->random] : -1});
    return r;
}
bool disjoint(Node* a, Node* b) {  // no node shared between the two lists
    set<Node*> s;
    for (Node* c = a; c; c = c->next) s.insert(c);
    for (Node* c = b; c; c = c->next) if (s.count(c)) return false;
    return true;
}
''',
  main=r'''    Solution sol;
    vector<vector<pair<int,int>>> cases = {
        {{7,-1},{13,0},{11,4},{10,2},{1,0}},
        {{1,1},{2,1}},
        {{3,-1},{3,0},{3,-1}},
        {},
    };
    int t = 0;
    for (auto& c : cases) {
        Node* head = buildRandom(c);
        Node* copy = sol.copyRandomList(head);
        check<vector<pair<int,int>>>(++t, serialize(copy), c);
        check<bool>(++t, disjoint(head, copy), true);  // must be a deep copy
    }'''),
]
