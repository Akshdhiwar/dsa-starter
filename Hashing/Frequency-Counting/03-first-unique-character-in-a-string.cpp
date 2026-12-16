/*
 * First Unique Character in a String
 * https://leetcode.com/problems/first-unique-character-in-a-string/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given a string s, find the first non-repeating character in it and return its index. If it
 *   does not exist, return -1.
 *
 * Example 1:
 *   Input:  s = "leetcode"
 *   Output: 0
 *
 * Example 2:
 *   Input:  s = "loveleetcode"
 *   Output: 2
 *
 * Example 3:
 *   Input:  s = "aabb"
 *   Output: -1
 *
 * Constraints:
 *   1 <= s.length <= 10^5, lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int firstUniqChar(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "leetcode";
        int expected = 0;
        check<int>(1, sol.firstUniqChar(s), expected);
    }
    {  // Test 2
        string s = "loveleetcode";
        int expected = 2;
        check<int>(2, sol.firstUniqChar(s), expected);
    }
    {  // Test 3
        string s = "aabb";
        int expected = -1;
        check<int>(3, sol.firstUniqChar(s), expected);
    }
    summary();
    return 0;
}
