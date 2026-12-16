/*
 * String Compression
 * https://leetcode.com/problems/string-compression/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   Compress chars in-place: for each group of consecutive repeating characters, append the
 *   character, followed by the group length if it is > 1 (length split into digits). Return
 *   the new length k; the first k characters of chars must hold the compressed result.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= chars.length <= 2000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int compress(vector<char>& chars) {
        // TODO: write your logic here
        return 0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    auto run = [&](int id, vector<char> chars, vector<char> exp) {
        int k = sol.compress(chars);
        k = max(0, min<int>(k, chars.size()));
        vector<char> got(chars.begin(), chars.begin() + k);
        check<vector<char>>(id, got, exp);
    };
    run(1, {'a','a','b','b','c','c','c'}, {'a','2','b','2','c','3'});
    run(2, {'a'}, {'a'});
    run(3, {'a','b','b','b','b','b','b','b','b','b','b','b','b'}, {'a','b','1','2'});
    summary();
    return 0;
}
