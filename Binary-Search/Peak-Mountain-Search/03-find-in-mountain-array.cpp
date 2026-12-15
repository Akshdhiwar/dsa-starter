/*
 * Find in Mountain Array
 * https://leetcode.com/problems/find-in-mountain-array/
 * Topic: Binary Search  >  Pattern: Peak & Mountain Search
 *
 * A mountain array strictly increases to a peak then strictly decreases. You can only
 * access it through MountainArray.get(k) and MountainArray.length(). Return the minimum
 * index where mountainArr.get(index) == target, or -1 if none. Make at most 100 calls to
 * get().
 *
 * Constraints: 3 <= mountainArr.length() <= 10^4, 0 <= target <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;


// This is the MountainArray's API interface (provided by LeetCode). You should not implement it.
class MountainArray {
    vector<int> a;
public:
    MountainArray(vector<int> v) : a(move(v)) {}
    int get(int index) { return a[index]; }
    int length() { return (int)a.size(); }
};

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        // TODO: write your logic here
        return -1;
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
    { MountainArray m({1,2,3,4,5,3,1}); check<int>(1, sol.findInMountainArray(3, m), 2); }
    { MountainArray m({0,1,2,4,2,1}); check<int>(2, sol.findInMountainArray(3, m), -1); }
    { MountainArray m({1,5,2}); check<int>(3, sol.findInMountainArray(2, m), 2); }
    summary();
    return 0;
}
