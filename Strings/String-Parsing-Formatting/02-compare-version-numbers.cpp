/*
 * Compare Version Numbers
 * https://leetcode.com/problems/compare-version-numbers/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Problem:
 *   Compare two version strings made of dot-separated revisions (compare integer values,
 *   missing revisions count as 0). Return -1 if version1 < version2, 1 if version1 > version2,
 *   otherwise 0.
 *
 * Example 1:
 *   Input:  version1 = "1.2", version2 = "1.10"
 *   Output: -1
 *
 * Example 2:
 *   Input:  version1 = "1.01", version2 = "1.001"
 *   Output: 0
 *
 * Example 3:
 *   Input:  version1 = "1.0", version2 = "1.0.0.0"
 *   Output: 0
 *
 * Example 4:
 *   Input:  version1 = "1.1", version2 = "1.0"
 *   Output: 1
 *
 * Constraints:
 *   1 <= version.length <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int compareVersion(string version1, string version2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string version1 = "1.2";
        string version2 = "1.10";
        int expected = -1;
        check<int>(1, sol.compareVersion(version1, version2), expected);
    }
    {  // Test 2
        string version1 = "1.01";
        string version2 = "1.001";
        int expected = 0;
        check<int>(2, sol.compareVersion(version1, version2), expected);
    }
    {  // Test 3
        string version1 = "1.0";
        string version2 = "1.0.0.0";
        int expected = 0;
        check<int>(3, sol.compareVersion(version1, version2), expected);
    }
    {  // Test 4
        string version1 = "1.1";
        string version2 = "1.0";
        int expected = 1;
        check<int>(4, sol.compareVersion(version1, version2), expected);
    }
    summary();
    return 0;
}
