/*
 * Design Linked List
 * https://leetcode.com/problems/design-linked-list/
 * Topic: Design Data Structures  >  Pattern: Design with Linked Lists & Queues
 *
 * Design a singly or doubly linked list. MyLinkedList(); int get(int index) returns the
 * value at index or -1 if invalid; void addAtHead(int val); void addAtTail(int val); void
 * addAtIndex(int index, int val) inserts before the index-th node (appends if index ==
 * length, ignored if index > length); void deleteAtIndex(int index) deletes if valid.
 *
 * Constraints: 0 <= index, val <= 1000, at most 2000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class MyLinkedList {
public:
    MyLinkedList() {
        // TODO: write your logic here
    }

    int get(int index) {
        return 0;
    }

    void addAtHead(int val) {
    }

    void addAtTail(int val) {
    }

    void addAtIndex(int index, int val) {
    }

    void deleteAtIndex(int index) {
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
    MyLinkedList l;
    l.addAtHead(1);
    l.addAtTail(3);
    l.addAtIndex(1, 2);  // 1 -> 2 -> 3
    check<int>(++t, l.get(1), 2);
    l.deleteAtIndex(1);  // 1 -> 3
    check<int>(++t, l.get(1), 3);
    check<int>(++t, l.get(5), -1);
    l.addAtIndex(5, 9);  // invalid, ignored
    l.addAtIndex(2, 4);  // append: 1 -> 3 -> 4
    check<int>(++t, l.get(2), 4);
    l.addAtHead(0);      // 0 -> 1 -> 3 -> 4
    check<int>(++t, l.get(0), 0);
    check<int>(++t, l.get(3), 4);
    summary();
    return 0;
}
