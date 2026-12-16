/*
 * Naming a Company
 * https://leetcode.com/problems/naming-a-company/
 * Topic: Hashing  >  Pattern: Grouping & Anagrams
 *
 * Problem:
 *   Given ideas (list of names), choose two distinct names ideaA and ideaB, swap their first
 *   letters. If both new names are not in ideas, then the concatenation "ideaA ideaB" is a
 *   valid company name. Return the number of distinct valid names for the company.
 *
 * Example 1:
 *   Input:  ideas = ["coffee","donuts","time","toffee"]
 *   Output: 6
 *
 * Example 2:
 *   Input:  ideas = ["lack","back"]
 *   Output: 0
 *
 * Constraints:
 *   2 <= ideas.length <= 5*10^4, 1 <= ideas[i].length <= 10, lowercase letters, all ideas
 *   distinct
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long distinctNames(vector<string>& ideas) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> ideas = {"coffee","donuts","time","toffee"};
        long long expected = 6;
        check<long long>(1, sol.distinctNames(ideas), expected);
    }
    {  // Test 2
        vector<string> ideas = {"lack","back"};
        long long expected = 0;
        check<long long>(2, sol.distinctNames(ideas), expected);
    }
    summary();
    return 0;
}
