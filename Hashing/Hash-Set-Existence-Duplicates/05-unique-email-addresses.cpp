/*
 * Unique Email Addresses
 * https://leetcode.com/problems/unique-email-addresses/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   Every valid email consists of a local name and a domain name separated by '@'. In the
 *   local name, periods '.' are ignored, and everything after the first '+' is ignored. These
 *   rules do not apply to the domain name. Given an array of emails, return the number of
 *   different addresses that actually receive mails.
 *
 * Example 1:
 *   Input:  emails =
 *           ["test.email+alex@leetcode.com","test.e.mail+bob.cathy@leetcode.com","testemail+david@lee.tcode.com"]
 *   Output: 2
 *
 * Example 2:
 *   Input:  emails = ["a@leetcode.com","b@leetcode.com","c@leetcode.com"]
 *   Output: 3
 *
 * Constraints:
 *   1 <= emails.length <= 100, 1 <= emails[i].length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> emails = {"test.email+alex@leetcode.com","test.e.mail+bob.cathy@leetcode.com","testemail+david@lee.tcode.com"};
        int expected = 2;
        check<int>(1, sol.numUniqueEmails(emails), expected);
    }
    {  // Test 2
        vector<string> emails = {"a@leetcode.com","b@leetcode.com","c@leetcode.com"};
        int expected = 3;
        check<int>(2, sol.numUniqueEmails(emails), expected);
    }
    summary();
    return 0;
}
