/*
 * Time Based Key Value Store
 * https://leetcode.com/problems/time-based-key-value-store/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * Problem:
 *   Design a time-based key-value data structure. set(key, value, timestamp) stores the key
 *   with the value at the given time. get(key, timestamp) returns the value whose
 *   timestamp_prev <= timestamp is the largest for that key, or "" if none exists. Timestamps
 *   passed to set are strictly increasing.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= timestamp <= 10^7
 */

#include <bits/stdc++.h>
using namespace std;


class TimeMap {
public:
    TimeMap() {
        // TODO: initialize your data structure here
    }

    void set(string key, string value, int timestamp) {
        // TODO: write your logic here
    }

    string get(string key, int timestamp) {
        // TODO: write your logic here
        return "";
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    {
        TimeMap tm;
        tm.set("foo", "bar", 1);
        check<string>(1, tm.get("foo", 1), "bar");
        check<string>(2, tm.get("foo", 3), "bar");
        tm.set("foo", "bar2", 4);
        check<string>(3, tm.get("foo", 4), "bar2");
        check<string>(4, tm.get("foo", 5), "bar2");
        check<string>(5, tm.get("foo", 0), "");
        check<string>(6, tm.get("baz", 10), "");
    }
    summary();
    return 0;
}
