/*
 * Neighboring Bitwise XOR
 * https://leetcode.com/problems/neighboring-bitwise-xor/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * Problem:
 *   derived[i] = original[i] ^ original[i+1] for i < n-1, and derived[n-1] = original[n-1] ^
 *   original[0], for some binary array original. Return true if such an original exists.
 *
 * Example 1:
 *   Input:  derived = [1,1,0]
 *   Output: true
 *
 * Example 2:
 *   Input:  derived = [1,1]
 *   Output: true
 *
 * Example 3:
 *   Input:  derived = [1,0]
 *   Output: false
 *
 * Constraints:
 *   1 <= n <= 10^5, derived[i] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool doesValidArrayExist(vector<int>& derived) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> derived = {1,1,0};
        bool expected = true;
        check<bool>(1, sol.doesValidArrayExist(derived), expected);
    }
    {  // Test 2
        vector<int> derived = {1,1};
        bool expected = true;
        check<bool>(2, sol.doesValidArrayExist(derived), expected);
    }
    {  // Test 3
        vector<int> derived = {1,0};
        bool expected = false;
        check<bool>(3, sol.doesValidArrayExist(derived), expected);
    }
    summary();
    return 0;
}
