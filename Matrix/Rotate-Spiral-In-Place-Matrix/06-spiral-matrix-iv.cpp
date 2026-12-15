/*
 * Spiral Matrix IV
 * https://leetcode.com/problems/spiral-matrix-iv/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * You are given two integers m and n, and the head of a linked list. Generate an m x n
 * matrix that contains the integers in the linked list presented in spiral order
 * (clockwise), starting from the top-left of the matrix. If there are remaining empty
 * spaces, fill them with -1. Return the generated matrix.
 *
 * Constraints: 1 <= m, n <= 10^5, 1 <= m * n <= 10^5, the number of nodes in the list is
 * in [1, m * n], 0 <= Node.val <= 1000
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
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        // TODO: write your logic here
        return {};
    }
};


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


ListNode* buildList(const vector<int>& a) {
    ListNode dummy; ListNode* t = &dummy;
    for (int x : a) { t->next = new ListNode(x); t = t->next; }
    return dummy.next;
}
vector<int> listToVec(ListNode* h) { vector<int> r; for (; h; h = h->next) r.push_back(h->val); return r; }
inline void check(int id, ListNode* got, ListNode* expected, bool unordered = false) {
    check(id, listToVec(got), listToVec(expected), false);
}


int main() {
    Solution sol;
    {  // Test 1
        int m = 3;
        int n = 5;
        ListNode* head = buildList({3,0,2,6,8,1,7,9,4,2,5,5,0});
        vector<vector<int>> expected = {{3,0,2,6,8},{5,0,-1,-1,1},{5,2,4,9,7}};
        check<vector<vector<int>>>(1, sol.spiralMatrix(m, n, head), expected, false);
    }
    {  // Test 2
        int m = 1;
        int n = 4;
        ListNode* head = buildList({0,1,2});
        vector<vector<int>> expected = {{0,1,2,-1}};
        check<vector<vector<int>>>(2, sol.spiralMatrix(m, n, head), expected, false);
    }
    summary();
    return 0;
}
