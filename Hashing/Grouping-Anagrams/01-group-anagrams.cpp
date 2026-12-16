/*
 * Group Anagrams
 * https://leetcode.com/problems/group-anagrams/
 * Topic: Hashing  >  Pattern: Grouping & Anagrams
 *
 * Problem:
 *   Given an array of strings strs, group the anagrams together. You can return the answer in
 *   any order.
 *
 * Example 1:
 *   Input:  strs = ["eat","tea","tan","ate","nat","bat"]
 *   Output: [["bat"],["nat","tan"],["ate","eat","tea"]]
 *
 * Example 2:
 *   Input:  strs = [""]
 *   Output: [[""]]
 *
 * Example 3:
 *   Input:  strs = ["a"]
 *   Output: [["a"]]
 *
 * Constraints:
 *   1 <= strs.length <= 10^4, 0 <= strs[i].length <= 100, lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> strs = {"eat","tea","tan","ate","nat","bat"};
        vector<vector<string>> expected = {{"bat"},{"nat","tan"},{"ate","eat","tea"}};
        check<vector<vector<string>>>(1, sol.groupAnagrams(strs), expected, true);
    }
    {  // Test 2
        vector<string> strs = {""};
        vector<vector<string>> expected = {{""}};
        check<vector<vector<string>>>(2, sol.groupAnagrams(strs), expected, true);
    }
    {  // Test 3
        vector<string> strs = {"a"};
        vector<vector<string>> expected = {{"a"}};
        check<vector<vector<string>>>(3, sol.groupAnagrams(strs), expected, true);
    }
    summary();
    return 0;
}
