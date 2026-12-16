/*
 * Course Schedule IV
 * https://leetcode.com/problems/course-schedule-iv/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * Problem:
 *   prerequisites[i] = [a, b] means course a must be taken before b (prerequisites are
 *   transitive). For each query [u, v], answer whether u is a (direct or indirect)
 *   prerequisite of v.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   2 <= numCourses <= 100, the prerequisite graph has no cycles.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    auto run = [&](int id, int n, vector<vector<int>> pre, vector<vector<int>> q, vector<int> exp) {
        vector<bool> r = sol.checkIfPrerequisite(n, pre, q);
        check<vector<int>>(id, vector<int>(r.begin(), r.end()), exp);  // true=1, false=0
    };
    run(1, 2, {{1,0}}, {{0,1},{1,0}}, {0,1});
    run(2, 2, {}, {{1,0},{0,1}}, {0,0});
    run(3, 3, {{1,2},{1,0},{2,0}}, {{1,0},{1,2}}, {1,1});
    summary();
    return 0;
}
