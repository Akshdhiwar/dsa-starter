/*
 * Find Valid Matrix Given Row and Column Sums
 * https://leetcode.com/problems/find-valid-matrix-given-row-and-column-sums/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Given rowSum and colSum of a non-negative integer matrix, return any matrix of non-
 * negative integers of size rowSum.length x colSum.length that satisfies the row and
 * column sums.
 *
 * Constraints: 1 <= rowSum.length, colSum.length <= 500, 0 <= rowSum[i], colSum[i] <=
 * 10^8, sum(rowSum) == sum(colSum)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> restoreMatrix(vector<int>& rowSum, vector<int>& colSum) {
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
    auto validate = [&](vector<int> r, vector<int> c) {
        vector<vector<int>> m = sol.restoreMatrix(r, c);
        if (m.size() != r.size()) return false;
        vector<long long> rs(r.size(), 0), cs(c.size(), 0);
        for (size_t i = 0; i < m.size(); i++) {
            if (m[i].size() != c.size()) return false;
            for (size_t j = 0; j < c.size(); j++) {
                if (m[i][j] < 0) return false;
                rs[i] += m[i][j]; cs[j] += m[i][j];
            }
        }
        for (size_t i = 0; i < r.size(); i++) if (rs[i] != r[i]) return false;
        for (size_t j = 0; j < c.size(); j++) if (cs[j] != c[j]) return false;
        return true;
    };
    // Any valid matrix is accepted; the checker validates row/column sums.
    check<bool>(1, validate({3,8}, {4,7}), true);
    check<bool>(2, validate({5,7,10}, {8,6,8}), true);
    check<bool>(3, validate({0}, {0}), true);
    summary();
    return 0;
}
