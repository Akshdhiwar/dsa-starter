/*
 * Number of Senior Citizens
 * https://leetcode.com/problems/number-of-senior-citizens/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Each details[i] is a 15-character string: 10 phone digits, 1 gender char, 2 age digits, 2
 *   seat digits. Return the number of passengers strictly more than 60 years old.
 *
 * Example 1:
 *   Input:  details = ["7868190130M7522","5303914400F9211","9273338290F4010"]
 *   Output: 2
 *
 * Example 2:
 *   Input:  details = ["1313579440F2036","2921522980M5644"]
 *   Output: 0
 *
 * Constraints:
 *   1 <= details.length <= 100, details[i].length == 15
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countSeniors(vector<string>& details) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> details = {"7868190130M7522","5303914400F9211","9273338290F4010"};
        int expected = 2;
        check<int>(1, sol.countSeniors(details), expected);
    }
    {  // Test 2
        vector<string> details = {"1313579440F2036","2921522980M5644"};
        int expected = 0;
        check<int>(2, sol.countSeniors(details), expected);
    }
    summary();
    return 0;
}
