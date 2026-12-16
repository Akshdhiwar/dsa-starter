/*
 * Operations On Tree
 * https://leetcode.com/problems/operations-on-tree/
 * Topic: Design Data Structures  >  Pattern: Design with Linked Lists & Queues
 *
 * Problem:
 *   You are given a tree with n nodes (parent[0] == -1, node 0 is the root). Implement
 *   LockingTree(vector<int>& parent): bool lock(int num, int user) locks an unlocked node for
 *   user; bool unlock(int num, int user) unlocks only if locked by the same user; bool
 *   upgrade(int num, int user) locks num for user and unlocks all its descendants only if num
 *   is unlocked, has at least one locked descendant, and has no locked ancestors.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   n == parent.length, 2 <= n <= 2000, 1 <= user <= 10^4, at most 2000 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class LockingTree {
public:
    LockingTree(vector<int>& parent) {
        // TODO: write your logic here
    }

    bool lock(int num, int user) {
        return false;
    }

    bool unlock(int num, int user) {
        return false;
    }

    bool upgrade(int num, int user) {
        return false;
    }
};

#include "../../_include/harness.h"

// ---------------- Test cases ----------------

int main() {
    int t = 0;
    vector<int> parent = {-1, 0, 0, 1, 1, 2, 2};
    LockingTree lt(parent);
    check<bool>(++t, lt.lock(2, 2), true);
    check<bool>(++t, lt.unlock(2, 3), false);
    check<bool>(++t, lt.unlock(2, 2), true);
    check<bool>(++t, lt.lock(4, 5), true);
    check<bool>(++t, lt.upgrade(0, 1), true);
    check<bool>(++t, lt.lock(0, 1), false);
    summary();
    return 0;
}
