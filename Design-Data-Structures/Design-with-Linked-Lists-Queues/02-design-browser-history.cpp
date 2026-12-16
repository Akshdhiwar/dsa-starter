/*
 * Design Browser History
 * https://leetcode.com/problems/design-browser-history/
 * Topic: Design Data Structures  >  Pattern: Design with Linked Lists & Queues
 *
 * Problem:
 *   Implement BrowserHistory(string homepage), void visit(string url) (visits url from the
 *   current page and clears forward history), string back(int steps) (move back at most steps,
 *   return the current url), string forward(int steps) (move forward at most steps, return the
 *   current url).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= steps <= 100, at most 5000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class BrowserHistory {
public:
    BrowserHistory(string homepage) {
        // TODO: write your logic here
    }

    void visit(string url) {
    }

    string back(int steps) {
        return "";
    }

    string forward(int steps) {
        return "";
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    int t = 0;
    BrowserHistory b("leetcode.com");
    b.visit("google.com");
    b.visit("facebook.com");
    b.visit("youtube.com");
    check<string>(++t, b.back(1), "facebook.com");
    check<string>(++t, b.back(1), "google.com");
    check<string>(++t, b.forward(1), "facebook.com");
    b.visit("linkedin.com");
    check<string>(++t, b.forward(2), "linkedin.com");
    check<string>(++t, b.back(2), "google.com");
    check<string>(++t, b.back(7), "leetcode.com");
    summary();
    return 0;
}
