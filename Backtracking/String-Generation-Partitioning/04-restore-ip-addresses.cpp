/*
 * Restore IP Addresses
 * https://leetcode.com/problems/restore-ip-addresses/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Problem:
 *   A valid IP address consists of exactly four integers (0-255) separated by single dots,
 *   with no leading zeros. Given a string s of digits, return all possible valid IP addresses
 *   that can be formed by inserting dots into s (you cannot reorder or remove digits). Return
 *   in any order.
 *
 * Example 1:
 *   Input:  s = "25525511135"
 *   Output: ["255.255.11.135","255.255.111.35"]
 *
 * Example 2:
 *   Input:  s = "0000"
 *   Output: ["0.0.0.0"]
 *
 * Example 3:
 *   Input:  s = "101023"
 *   Output: ["1.0.10.23","1.0.102.3","10.1.0.23","10.10.2.3","101.0.2.3"]
 *
 * Constraints:
 *   1 <= s.length <= 20, s consists of digits only.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "25525511135";
        vector<string> expected = {"255.255.11.135","255.255.111.35"};
        check<vector<string>>(1, sol.restoreIpAddresses(s), expected, true);
    }
    {  // Test 2
        string s = "0000";
        vector<string> expected = {"0.0.0.0"};
        check<vector<string>>(2, sol.restoreIpAddresses(s), expected, true);
    }
    {  // Test 3
        string s = "101023";
        vector<string> expected = {"1.0.10.23","1.0.102.3","10.1.0.23","10.10.2.3","101.0.2.3"};
        check<vector<string>>(3, sol.restoreIpAddresses(s), expected, true);
    }
    summary();
    return 0;
}
