/*
 * Copy List With Random Pointer
 * https://leetcode.com/problems/copy-list-with-random-pointer/
 * Topic: Linked Lists  >  Pattern: Deep Copy
 *
 * A linked list of length n has nodes with an extra random pointer that may point to any
 * node in the list or null. Construct a deep copy: n brand new nodes whose next and random
 * pointers mirror the original structure, and none of the pointers may point to nodes of
 * the original list. Return the head of the copied list.
 *
 * Constraints: 0 <= n <= 1000, -10^4 <= Node.val <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

// Definition for a Node.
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
    }
    summary();
    return 0;
}
