/*
 * Data Stream as Disjoint Intervals
 * https://leetcode.com/problems/data-stream-as-disjoint-intervals/
 * Topic: Intervals  >  Pattern: Advanced Interval Structures
 *
 * Design SummaryRanges: SummaryRanges() initializes with an empty stream; void addNum(int
 * value) adds the integer to the stream; int[][] getIntervals() returns a summary of the
 * integers seen so far as a list of disjoint intervals [start_i, end_i], sorted by
 * start_i.
 *
 * Constraints: 0 <= value <= 10^4, at most 3*10^4 calls to addNum and getIntervals
 */

#include <bits/stdc++.h>
using namespace std;

class SummaryRanges {
public:
    SummaryRanges() {
        // TODO: write your logic here
    }

    void addNum(int value) {
        // TODO: write your logic here
    }

    vector<vector<int>> getIntervals() {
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
    {  // Test 1
        SummaryRanges obj;
        obj.addNum(1);
        check<vector<vector<int>>>(1, obj.getIntervals(), {{1, 1}});
        obj.addNum(3);
        check<vector<vector<int>>>(2, obj.getIntervals(), {{1, 1}, {3, 3}});
        obj.addNum(7);
        check<vector<vector<int>>>(3, obj.getIntervals(), {{1, 1}, {3, 3}, {7, 7}});
        obj.addNum(2);
        check<vector<vector<int>>>(4, obj.getIntervals(), {{1, 3}, {7, 7}});
        obj.addNum(6);
        check<vector<vector<int>>>(5, obj.getIntervals(), {{1, 3}, {6, 7}});
    }
    summary();
    return 0;
}
