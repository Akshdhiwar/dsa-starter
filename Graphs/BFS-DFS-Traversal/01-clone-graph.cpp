/*
 * Clone Graph
 * https://leetcode.com/problems/clone-graph/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * Given a reference of a node in a connected undirected graph, return a deep copy (clone)
 * of the graph. Each node has an int val and a list of neighbors. Test format: adjacency
 * list, node i has val i+1 and the first node is node 1.
 *
 * Constraints: 0 <= number of nodes <= 100, 1 <= Node.val <= 100, values unique, no
 * repeated edges or self loops, graph connected.
 */

#include <bits/stdc++.h>
using namespace std;


// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() { val = 0; neighbors = vector<Node*>(); }
    Node(int _val) { val = _val; neighbors = vector<Node*>(); }
    Node(int _val, vector<Node*> _neighbors) { val = _val; neighbors = _neighbors; }
};

class Solution {
public:
    Node* cloneGraph(Node* node) {
        // TODO: write your logic here
        return nullptr;
    }
};

// ---- helpers (no need to edit) ----
// Build a connected graph from a LeetCode adjacency list (node i has val i+1). Returns node 1.
Node* buildGraph(const vector<vector<int>>& adj, vector<Node*>& all) {
    if (adj.empty()) return nullptr;
    for (size_t i = 0; i < adj.size(); ++i) all.push_back(new Node((int)i + 1));
    for (size_t i = 0; i < adj.size(); ++i)
        for (int v : adj[i]) all[i]->neighbors.push_back(all[v - 1]);
    return all[0];
}
// Read the adjacency list back (indexed by val-1), traversing from the given node.
vector<vector<int>> graphToAdj(Node* start, set<Node*>& seen) {
    map<int, vector<int>> m;
    if (!start) return {};
    queue<Node*> q; q.push(start); seen.insert(start);
    while (!q.empty()) {
        Node* c = q.front(); q.pop();
        vector<int>& v = m[c->val];
        for (Node* nb : c->neighbors) {
            v.push_back(nb->val);
            if (!seen.count(nb)) { seen.insert(nb); q.push(nb); }
        }
    }
    vector<vector<int>> r;
    for (auto& [k, v] : m) r.push_back(v);
    return r;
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

    vector<vector<vector<int>>> cases = {
        {{2,4},{1,3},{2,4},{1,3}},   // Example 1: 4-cycle
        {{}},                        // Example 2: single node, no neighbours
        {},                          // Example 3: empty graph
        {{2},{1}},                   // two nodes
    };
    int id = 0;
    for (auto& adj : cases) {
        ++id;
        Solution sol;
        vector<Node*> all;
        Node* orig = buildGraph(adj, all);
        Node* cl = sol.cloneGraph(orig);
        set<Node*> seenClone, seenOrig;
        vector<vector<int>> got = graphToAdj(cl, seenClone);
        bool structureOk = (got == adj);
        bool deep = true;                       // clone must not share nodes with the original
        set<Node*> origSet(all.begin(), all.end());
        for (Node* n : seenClone) if (origSet.count(n)) deep = false;
        check<bool>(id, structureOk && deep, true);
    }
    summary();
    return 0;
}
