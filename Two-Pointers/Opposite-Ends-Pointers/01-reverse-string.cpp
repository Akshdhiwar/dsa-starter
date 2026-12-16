/*
 * Reverse String
 * https://leetcode.com/problems/reverse-string/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   Write a function that reverses a character array s in-place using O(1) extra memory.
 *
 * Example 1:
 *   Input:  s = ['h','e','l','l','o']
 *   Output: ['o','l','l','e','h'] (s after the call)
 *
 * Example 2:
 *   Input:  s = ['H','a','n','n','a','h']
 *   Output: ['h','a','n','n','a','H'] (s after the call)
 *
 * Constraints:
 *   1 <= s.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<char> s = {'h','e','l','l','o'};
        sol.reverseString(s);
        vector<char> expected = {'o','l','l','e','h'};
        check<vector<char>>(1, s, expected);
    }
    {  // Test 2
        vector<char> s = {'H','a','n','n','a','h'};
        sol.reverseString(s);
        vector<char> expected = {'h','a','n','n','a','H'};
        check<vector<char>>(2, s, expected);
    }
    summary();
    return 0;
}
