/*
 * Find in Mountain Array
 * https://leetcode.com/problems/find-in-mountain-array/
 * Topic: Binary Search  >  Pattern: Peak & Mountain Search
 *
 * Problem:
 *   A mountain array strictly increases to a peak then strictly decreases. You can only access
 *   it through MountainArray.get(k) and MountainArray.length(). Return the minimum index where
 *   mountainArr.get(index) == target, or -1 if none. Make at most 100 calls to get().
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   3 <= mountainArr.length() <= 10^4, 0 <= target <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;


// This is the MountainArray's API interface (provided by LeetCode). You should not implement it.
class MountainArray {
    vector<int> a;
public:
    MountainArray(vector<int> v) : a(move(v)) {}
    int get(int index) { return a[index]; }
    int length() { return (int)a.size(); }
};

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        // TODO: write your logic here
        return -1;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    { MountainArray m({1,2,3,4,5,3,1}); check<int>(1, sol.findInMountainArray(3, m), 2); }
    { MountainArray m({0,1,2,4,2,1}); check<int>(2, sol.findInMountainArray(3, m), -1); }
    { MountainArray m({1,5,2}); check<int>(3, sol.findInMountainArray(2, m), 2); }
    summary();
    return 0;
}
