/*
 * Repeated DNA Sequences
 * https://leetcode.com/problems/repeated-dna-sequences/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   Given a string s that represents a DNA sequence (characters 'A', 'C', 'G', 'T'), return
 *   all the 10-letter-long sequences (substrings) that occur more than once in the DNA
 *   molecule. You may return the answer in any order.
 *
 * Example 1:
 *   Input:  s = "AAAAACCCCCAAAAACCCCCCAAAAAGGGTTT"
 *   Output: ["AAAAACCCCC","CCCCCAAAAA"]
 *
 * Example 2:
 *   Input:  s = "AAAAAAAAAAAAA"
 *   Output: ["AAAAAAAAAA"]
 *
 * Constraints:
 *   1 <= s.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "AAAAACCCCCAAAAACCCCCCAAAAAGGGTTT";
        vector<string> expected = {"AAAAACCCCC","CCCCCAAAAA"};
        check<vector<string>>(1, sol.findRepeatedDnaSequences(s), expected, true);
    }
    {  // Test 2
        string s = "AAAAAAAAAAAAA";
        vector<string> expected = {"AAAAAAAAAA"};
        check<vector<string>>(2, sol.findRepeatedDnaSequences(s), expected, true);
    }
    summary();
    return 0;
}
