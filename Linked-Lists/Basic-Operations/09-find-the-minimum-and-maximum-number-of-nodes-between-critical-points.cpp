/*
 * Find the Minimum and Maximum Number of Nodes Between Critical Points
 * https://leetcode.com/problems/find-the-minimum-and-maximum-number-of-nodes-between-critical-points/
 * Topic: Linked Lists  >  Pattern: Basic Operations
 *
 * A critical point is a local maximum or local minimum (a node strictly greater or
 * strictly smaller than both neighbours; first and last nodes never qualify). Return
 * [minDistance, maxDistance] between any two distinct critical points, or [-1,-1] if fewer
 * than two exist.
 *
 * Constraints: 2 <= number of nodes <= 10^5, 1 <= Node.val <= 10^5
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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        // TODO: write your logic here
        return {};
    }
};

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


// ============================ TEST HARNESS (no need to edit) ============================
static int g_pass = 0, g_total = 0;

template <class T> string show(const T& v);
inline string show(const string& s) { return "\"" + s + "\""; }
inline string show(const char* s) { return string("\"") + s + "\""; }
inline string show(char c) { return string("'") + c + "'"; }
inline string show(bool b) { return b ? "true" : "false"; }
template <class A, class B> string show(const pair<A, B>& p) { return "(" + show(p.first) + ", " + show(p.second) + ")"; }
template <class T, class = decltype(begin(declval<const T&>()))>
string showSeq(const T& v) {
    string r = "[";
    bool first = true;
    for (const auto& x : v) { if (!first) r += ", "; first = false; r += show(x); }
    return r + "]";
}
template <class T> typename enable_if<is_arithmetic<T>::value, string>::type showImpl(const T& v) { return to_string(v); }
template <class T> typename enable_if<!is_arithmetic<T>::value, string>::type showImpl(const T& v) { return showSeq(v); }
template <class T> string show(const T& v) { return showImpl(v); }
template <class T> void normalize(T&) {}
template <class T> void normalize(vector<T>& v) { for (auto& x : v) normalize(x); sort(v.begin(), v.end()); }

template <class T>
void check(int id, T got, T expected, bool unordered = false) {
    if (unordered) { normalize(got); normalize(expected); }
    ++g_total;
    bool ok = (got == expected);
    if (ok) ++g_pass;
    cout << "Test " << id << ": " << (ok ? "PASS" : "FAIL") << "\n";
    if (!ok) cout << "   expected: " << show(expected) << "\n   got     : " << show(got) << "\n";
}
inline void summary() { cout << "\n" << g_pass << "/" << g_total << " tests passed\n"; }


int main() {
    Solution sol;
    {  // Test 1
        ListNode* head = buildList({3,1});
        vector<int> expected = {-1,-1};
        check<vector<int>>(1, toV(sol.nodesBetweenCriticalPoints(head)), expected);
    }
    {  // Test 2
        ListNode* head = buildList({5,3,1,2,5,1,2});
        vector<int> expected = {1,3};
        check<vector<int>>(2, toV(sol.nodesBetweenCriticalPoints(head)), expected);
    }
    {  // Test 3
        ListNode* head = buildList({1,3,2,2,3,2,2,2,7});
        vector<int> expected = {3,3};
        check<vector<int>>(3, toV(sol.nodesBetweenCriticalPoints(head)), expected);
    }
    summary();
    return 0;
}
