/*
 * Kth Largest Element In a Stream
 * https://leetcode.com/problems/kth-largest-element-in-a-stream/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Design a class to find the kth largest element in a stream (kth largest in sorted order,
 * not kth distinct). KthLargest(k, nums) initializes with k and the initial stream; int
 * add(val) appends val and returns the kth largest element.
 *
 * Constraints: 1 <= k <= 10^4, 0 <= nums.length <= 10^4, -10^4 <= nums[i], val <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class KthLargest {
public:
    KthLargest(int k, vector<int>& nums) {
        // TODO: write your logic here
    }

    int add(int val) {
        // TODO: write your logic here
        return 0;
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
    {  // Test 1: k=3, nums=[4,5,8,2]
        vector<int> nums = {4, 5, 8, 2};
        KthLargest obj(3, nums);
        check<int>(1, obj.add(3), 4);
        check<int>(2, obj.add(5), 5);
        check<int>(3, obj.add(10), 5);
        check<int>(4, obj.add(9), 8);
        check<int>(5, obj.add(4), 8);
    }
    {  // Test 2: k=1, empty stream
        vector<int> nums = {};
        KthLargest obj(1, nums);
        check<int>(6, obj.add(-3), -3);
        check<int>(7, obj.add(-2), -2);
        check<int>(8, obj.add(-4), -2);
    }
    summary();
    return 0;
}
