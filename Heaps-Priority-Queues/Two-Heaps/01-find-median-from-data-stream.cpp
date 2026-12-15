/*
 * Find Median From Data Stream
 * https://leetcode.com/problems/find-median-from-data-stream/
 * Topic: Heaps / Priority Queues  >  Pattern: Two Heaps
 *
 * Design MedianFinder: MedianFinder() initializes the object; void addNum(int num) adds an
 * integer from the data stream; double findMedian() returns the median of all elements so
 * far (the mean of the two middle values when the count is even).
 *
 * Constraints: -10^5 <= num <= 10^5, findMedian is called only after at least one element
 * has been added, at most 5*10^4 calls
 */

#include <bits/stdc++.h>
using namespace std;

class MedianFinder {
public:
    MedianFinder() {
        // TODO: write your logic here
    }

    void addNum(int num) {
        // TODO: write your logic here
    }

    double findMedian() {
        // TODO: write your logic here
        return 0.0;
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
    {  // Test 1
        MedianFinder obj;
        obj.addNum(1);
        obj.addNum(2);
        check<double>(1, obj.findMedian(), 1.5);
        obj.addNum(3);
        check<double>(2, obj.findMedian(), 2.0);
    }
    {  // Test 2
        MedianFinder obj;
        obj.addNum(-1);
        check<double>(3, obj.findMedian(), -1.0);
        obj.addNum(-2);
        check<double>(4, obj.findMedian(), -1.5);
        obj.addNum(-3);
        check<double>(5, obj.findMedian(), -2.0);
    }
    summary();
    return 0;
}
