/*
 * All Possible Full Binary Trees
 * https://leetcode.com/problems/all-possible-full-binary-trees/
 * Topic: Dynamic Programming  >  Pattern: Tree DP
 *
 * Given an integer n, return a list of all possible full binary trees with n nodes. Each
 * node has Node.val == 0. A full binary tree has every node with exactly 0 or 2 children.
 * The answer may be returned in any order.
 *
 * Constraints: 1 <= n <= 20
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


class Solution {
public:
    vector<TreeNode*> allPossibleFBT(int n) {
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


int main() {
    Solution sol;
    // Helper: serialize a tree in preorder (e.g. "(0(0)(0))") to compare trees regardless of result order.
    function<string(TreeNode*)> ser = [&](TreeNode* t) -> string {
        if (!t) return "";
        return "(" + to_string(t->val) + ser(t->left) + ser(t->right) + ")";
    };
    auto run = [&](int n) {
        vector<TreeNode*> r = sol.allPossibleFBT(n);
        vector<string> s;
        for (auto t : r) s.push_back(ser(t));
        sort(s.begin(), s.end());
        return s;
    };
    check<vector<string>>(1, run(1), vector<string>{"(0)"});
    check<vector<string>>(2, run(3), vector<string>{"(0(0)(0))"});
    check<vector<string>>(3, run(5), vector<string>{"(0(0)(0(0)(0)))", "(0(0(0)(0))(0))"});
    check<int>(4, (int)run(7).size(), 5);
    check<int>(5, (int)run(4).size(), 0);
    summary();
    return 0;
}
