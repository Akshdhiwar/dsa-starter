/*
 * Remove Sub-Folders from the Filesystem
 * https://leetcode.com/problems/remove-sub-folders-from-the-filesystem/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Prefix & Dictionary Problems
 *
 * Problem:
 *   Given a list of folders, remove all sub-folders and return the remaining folders in any
 *   order. A folder[i] is a sub-folder of folder[j] if it starts with folder[j] followed by
 *   '/'.
 *
 * Example 1:
 *   Input:  folder = ["/a","/a/b","/c/d","/c/d/e","/c/f"]
 *   Output: ["/a","/c/d","/c/f"]
 *
 * Example 2:
 *   Input:  folder = ["/a","/a/b/c","/a/b/d"]
 *   Output: ["/a"]
 *
 * Example 3:
 *   Input:  folder = ["/a/b/c","/a/b/ca","/a/b/d"]
 *   Output: ["/a/b/c","/a/b/ca","/a/b/d"]
 *
 * Constraints:
 *   1 <= folder.length <= 4*10^4, folders are unique and look like '/a/b'.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> removeSubfolders(vector<string>& folder) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> folder = {"/a","/a/b","/c/d","/c/d/e","/c/f"};
        vector<string> expected = {"/a","/c/d","/c/f"};
        check<vector<string>>(1, sol.removeSubfolders(folder), expected, true);
    }
    {  // Test 2
        vector<string> folder = {"/a","/a/b/c","/a/b/d"};
        vector<string> expected = {"/a"};
        check<vector<string>>(2, sol.removeSubfolders(folder), expected, true);
    }
    {  // Test 3
        vector<string> folder = {"/a/b/c","/a/b/ca","/a/b/d"};
        vector<string> expected = {"/a/b/c","/a/b/ca","/a/b/d"};
        check<vector<string>>(3, sol.removeSubfolders(folder), expected, true);
    }
    summary();
    return 0;
}
