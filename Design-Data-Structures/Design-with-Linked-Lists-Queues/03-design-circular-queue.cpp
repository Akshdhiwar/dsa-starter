/*
 * Design Circular Queue
 * https://leetcode.com/problems/design-circular-queue/
 * Topic: Design Data Structures  >  Pattern: Design with Linked Lists & Queues
 *
 * Design a circular queue of fixed capacity k: MyCircularQueue(int k); bool enQueue(int
 * value); bool deQueue(); int Front() (-1 if empty); int Rear() (-1 if empty); bool
 * isEmpty(); bool isFull().
 *
 * Constraints: 1 <= k <= 1000, 0 <= value <= 1000, at most 3000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class MyCircularQueue {
public:
    MyCircularQueue(int k) {
        // TODO: write your logic here
    }

    bool enQueue(int value) {
        return false;
    }

    bool deQueue() {
        return false;
    }

    int Front() {
        return 0;
    }

    int Rear() {
        return 0;
    }

    bool isEmpty() {
        return false;
    }

    bool isFull() {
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
    MyCircularQueue q(3);
    check<bool>(++t, q.isEmpty(), true);
    check<int>(++t, q.Front(), -1);
    check<bool>(++t, q.enQueue(1), true);
    check<bool>(++t, q.enQueue(2), true);
    check<bool>(++t, q.enQueue(3), true);
    check<bool>(++t, q.enQueue(4), false);
    check<int>(++t, q.Rear(), 3);
    check<bool>(++t, q.isFull(), true);
    check<bool>(++t, q.deQueue(), true);
    check<bool>(++t, q.enQueue(4), true);
    check<int>(++t, q.Rear(), 4);
    check<int>(++t, q.Front(), 2);
    summary();
    return 0;
}
