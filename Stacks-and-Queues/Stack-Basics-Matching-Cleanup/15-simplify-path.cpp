/*
 * Simplify Path
 * https://leetcode.com/problems/simplify-path/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   Convert an absolute Unix-style path to its simplified canonical path: single '/'
 *   separators, no trailing '/', '.' is the current dir, '..' is the parent dir, and three or
 *   more periods are valid directory names.
 *
 * Example 1:
 *   Input:  path = "/home/"
 *   Output: "/home"
 *
 * Example 2:
 *   Input:  path = "/../"
 *   Output: "/"
 *
 * Example 3:
 *   Input:  path = "/home//foo/"
 *   Output: "/home/foo"
 *
 * Example 4:
 *   Input:  path = "/.../a/../b/c/../d/./"
 *   Output: "/.../b/d"
 *
 * Constraints:
 *   1 <= path.length <= 3000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string simplifyPath(string path) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string path = "/home/";
        string expected = "/home";
        check<string>(1, sol.simplifyPath(path), expected);
    }
    {  // Test 2
        string path = "/../";
        string expected = "/";
        check<string>(2, sol.simplifyPath(path), expected);
    }
    {  // Test 3
        string path = "/home//foo/";
        string expected = "/home/foo";
        check<string>(3, sol.simplifyPath(path), expected);
    }
    {  // Test 4
        string path = "/.../a/../b/c/../d/./";
        string expected = "/.../b/d";
        check<string>(4, sol.simplifyPath(path), expected);
    }
    summary();
    return 0;
}
