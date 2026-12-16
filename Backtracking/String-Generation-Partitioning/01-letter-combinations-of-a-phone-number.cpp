/*
 * Letter Combinations of a Phone Number
 * https://leetcode.com/problems/letter-combinations-of-a-phone-number/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Problem:
 *   Given a string containing digits from 2-9, return all possible letter combinations that
 *   the number could represent on a phone keypad (2=abc, 3=def, 4=ghi, 5=jkl, 6=mno, 7=pqrs,
 *   8=tuv, 9=wxyz). Return in any order.
 *
 * Example 1:
 *   Input:  digits = "23"
 *   Output: ["ad","ae","af","bd","be","bf","cd","ce","cf"]
 *
 * Example 2:
 *   Input:  digits = ""
 *   Output: []
 *
 * Example 3:
 *   Input:  digits = "2"
 *   Output: ["a","b","c"]
 *
 * Constraints:
 *   0 <= digits.length <= 4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> letterCombinations(string digits) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string digits = "23";
        vector<string> expected = {"ad","ae","af","bd","be","bf","cd","ce","cf"};
        check<vector<string>>(1, sol.letterCombinations(digits), expected, true);
    }
    {  // Test 2
        string digits = "";
        vector<string> expected = {};
        check<vector<string>>(2, sol.letterCombinations(digits), expected, true);
    }
    {  // Test 3
        string digits = "2";
        vector<string> expected = {"a","b","c"};
        check<vector<string>>(3, sol.letterCombinations(digits), expected, true);
    }
    summary();
    return 0;
}
