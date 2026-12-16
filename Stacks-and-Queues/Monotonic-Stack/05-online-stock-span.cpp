/*
 * Online Stock Span
 * https://leetcode.com/problems/online-stock-span/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Design StockSpanner: next(price) returns the span of the stock's price for the current
 *   day, i.e. the maximum number of consecutive days (starting from today and going backward)
 *   for which the price was less than or equal to today's price.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= price <= 10^5, at most 10^4 calls.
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

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    StockSpanner s;
    int prices[] = {100, 80, 60, 70, 60, 75, 85};
    int expected[] = {1, 1, 1, 2, 1, 4, 6};
    for (int i = 0; i < 7; ++i) check<int>(i + 1, s.next(prices[i]), expected[i]);
    summary();
    return 0;
}
