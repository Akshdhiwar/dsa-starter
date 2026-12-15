/*
 * Operations On Tree
 * https://leetcode.com/problems/operations-on-tree/
 * Topic: Design Data Structures  >  Pattern: Design with Linked Lists & Queues
 *
 * You are given a tree with n nodes (parent[0] == -1, node 0 is the root). Implement
 * LockingTree(vector<int>& parent): bool lock(int num, int user) locks an unlocked node
 * for user; bool unlock(int num, int user) unlocks only if locked by the same user; bool
 * upgrade(int num, int user) locks num for user and unlocks all its descendants only if
 * num is unlocked, has at least one locked descendant, and has no locked ancestors.
 *
 * Constraints: n == parent.length, 2 <= n <= 2000, 1 <= user <= 10^4, at most 2000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class LockingTree {
public:
    LockingTree(vector<int>& parent) {
        // TODO: write your logic here
    }

    bool lock(int num, int user) {
        return false;
    }

    bool unlock(int num, int user) {
        return false;
    }

    bool upgrade(int num, int user) {
        return false;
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
    int t = 0;
    vector<int> parent = {-1, 0, 0, 1, 1, 2, 2};
    LockingTree lt(parent);
    check<bool>(++t, lt.lock(2, 2), true);
    check<bool>(++t, lt.unlock(2, 3), false);
    check<bool>(++t, lt.unlock(2, 2), true);
    check<bool>(++t, lt.lock(4, 5), true);
    check<bool>(++t, lt.upgrade(0, 1), true);
    check<bool>(++t, lt.lock(0, 1), false);
    summary();
    return 0;
}
