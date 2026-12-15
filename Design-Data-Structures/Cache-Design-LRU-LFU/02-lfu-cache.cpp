/*
 * LFU Cache
 * https://leetcode.com/problems/lfu-cache/
 * Topic: Design Data Structures  >  Pattern: Cache Design (LRU / LFU)
 *
 * Design a Least Frequently Used cache: LFUCache(int capacity); int get(int key) returns
 * the value or -1; void put(int key, int value) inserts/updates, and when over capacity
 * evicts the least frequently used key (ties broken by least recently used). Using a key
 * via get or put increments its use counter. get and put must run in O(1) average time.
 *
 * Constraints: 1 <= capacity <= 10^4, 0 <= key <= 10^5, 0 <= value <= 10^9, at most 2*10^5
 * calls.
 */

#include <bits/stdc++.h>
using namespace std;

class LFUCache {
public:
    LFUCache(int capacity) {
        // TODO: write your logic here
    }

    int get(int key) {
        return 0;
    }

    void put(int key, int value) {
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
    LFUCache c(2);
    c.put(1, 1);
    c.put(2, 2);
    check<int>(++t, c.get(1), 1);
    c.put(3, 3);  // evicts key 2
    check<int>(++t, c.get(2), -1);
    check<int>(++t, c.get(3), 3);
    c.put(4, 4);  // evicts key 1 (tie on frequency, LRU)
    check<int>(++t, c.get(1), -1);
    check<int>(++t, c.get(3), 3);
    check<int>(++t, c.get(4), 4);
    summary();
    return 0;
}
