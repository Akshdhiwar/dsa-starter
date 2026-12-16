/*
 * Accounts Merge
 * https://leetcode.com/problems/accounts-merge/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Problem:
 *   accounts[i] = [name, email1, email2, ...]. Two accounts belong to the same person if they
 *   share an email. Merge accounts; each result lists the name followed by its emails in
 *   sorted order. Accounts may be returned in any order.
 *
 * Example 1:
 *   Input:  accounts =
 *           [["John","johnsmith@mail.com","john_newyork@mail.com"],["John","johnsmith@mail.com","john00@mail.com"],["Mary","mary@mail.com"],["John","johnnybravo@mail.com"]]
 *   Output: [["John","john00@mail.com","john_newyork@mail.com","johnsmith@mail.com"],["Mary","mary@mail.com"],["John","johnnybravo@mail.com"]]
 *
 * Example 2:
 *   Input:  accounts = [["A","a@x.com"]]
 *   Output: [["A","a@x.com"]]
 *
 * Constraints:
 *   1 <= accounts.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<string>> accounts = {{"John","johnsmith@mail.com","john_newyork@mail.com"},{"John","johnsmith@mail.com","john00@mail.com"},{"Mary","mary@mail.com"},{"John","johnnybravo@mail.com"}};
        vector<vector<string>> expected = {{"John","john00@mail.com","john_newyork@mail.com","johnsmith@mail.com"},{"Mary","mary@mail.com"},{"John","johnnybravo@mail.com"}};
        check<vector<vector<string>>>(1, sol.accountsMerge(accounts), expected, true);
    }
    {  // Test 2
        vector<vector<string>> accounts = {{"A","a@x.com"}};
        vector<vector<string>> expected = {{"A","a@x.com"}};
        check<vector<vector<string>>>(2, sol.accountsMerge(accounts), expected, true);
    }
    summary();
    return 0;
}
