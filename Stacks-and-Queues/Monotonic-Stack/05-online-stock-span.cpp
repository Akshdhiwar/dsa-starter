/*
 * Online Stock Span
 * https://leetcode.com/problems/online-stock-span/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Design StockSpanner: next(price) returns the span of the stock's price for the current
 * day, i.e. the maximum number of consecutive days (starting from today and going
 * backward) for which the price was less than or equal to today's price.
 *
 * Constraints: 1 <= price <= 10^5, at most 10^4 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class StockSpanner {
public:
    StockSpanner() {
    }

    int next(int price) {
        // TODO: return the span of today's price (max consecutive days, ending today, with price <= today's)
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
    StockSpanner s;
    int prices[] = {100, 80, 60, 70, 60, 75, 85};
    int expected[] = {1, 1, 1, 2, 1, 4, 6};
    for (int i = 0; i < 7; ++i) check<int>(i + 1, s.next(prices[i]), expected[i]);
    summary();
    return 0;
}
