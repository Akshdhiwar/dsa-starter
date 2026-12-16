/*
 * Longest Happy String
 * https://leetcode.com/problems/longest-happy-string/
 * Topic: Heaps / Priority Queues  >  Pattern: Greedy Rearrangement with Heaps
 *
 * Problem:
 *   A string is happy if it contains only 'a', 'b', 'c', no substring 'aaa', 'bbb' or 'ccc',
 *   at most a occurrences of 'a', at most b of 'b' and at most c of 'c'. Given a, b, c return
 *   the longest possible happy string (any one if several exist).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= a, b, c <= 100, a + b + c > 0
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        // TODO: write your logic here
        return "";
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    // Several answers are valid, so we validate the properties and the length.
    auto isHappy = [](const string& s, int a, int b, int c) {
        if (s.find("aaa") != string::npos || s.find("bbb") != string::npos || s.find("ccc") != string::npos) return false;
        int ca = count(s.begin(), s.end(), 'a'), cb = count(s.begin(), s.end(), 'b'), cc = count(s.begin(), s.end(), 'c');
        return ca <= a && cb <= b && cc <= c && ca + cb + cc == (int)s.size();
    };
    int cases[][4] = {{1, 1, 7, 8}, {7, 1, 0, 5}, {2, 2, 1, 5}};  // a, b, c, expected length
    for (int i = 0; i < 3; ++i) {
        string s = sol.longestDiverseString(cases[i][0], cases[i][1], cases[i][2]);
        check<bool>(i * 2 + 1, isHappy(s, cases[i][0], cases[i][1], cases[i][2]), true);
        check<int>(i * 2 + 2, (int)s.size(), cases[i][3]);
    }
    summary();
    return 0;
}
