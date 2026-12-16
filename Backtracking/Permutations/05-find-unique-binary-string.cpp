/*
 * Find Unique Binary String
 * https://leetcode.com/problems/find-unique-binary-string/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * Problem:
 *   Given an array of strings nums containing n unique binary strings each of length n, return
 *   a binary string of length n that does not appear in nums. If there are multiple answers,
 *   you may return any of them.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   n == nums.length, 1 <= n <= 16, nums[i].length == n, all strings are unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {
        // TODO: write your logic here
        return "";
    }
};

// Valid iff the answer has length n, is binary and is not present in nums.
bool validUnique(const vector<string>& nums, const string& ans) {
    size_t n = nums.size();
    if (ans.size() != n) return false;
    for (char c : ans) if (c != '0' && c != '1') return false;
    return find(nums.begin(), nums.end(), ans) == nums.end();
}

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> nums = {"01","10"};
        check<bool>(1, validUnique(nums, sol.findDifferentBinaryString(nums)), true);
    }
    {  // Test 2
        vector<string> nums = {"00","01"};
        check<bool>(2, validUnique(nums, sol.findDifferentBinaryString(nums)), true);
    }
    {  // Test 3
        vector<string> nums = {"111","011","001"};
        check<bool>(3, validUnique(nums, sol.findDifferentBinaryString(nums)), true);
    }
    summary();
    return 0;
}
