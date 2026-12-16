/*
 * Minimum Number of Moves to Seat Everyone
 * https://leetcode.com/problems/minimum-number-of-moves-to-seat-everyone/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * Problem:
 *   seats[i] is the position of the i-th seat and students[j] the position of the j-th
 *   student. In one move a student changes position by 1. Return the minimum moves to seat
 *   every student in a distinct seat.
 *
 * Example 1:
 *   Input:  seats = [3,1,5], students = [2,7,4]
 *   Output: 4
 *
 * Example 2:
 *   Input:  seats = [4,1,5,9], students = [1,3,2,6]
 *   Output: 7
 *
 * Example 3:
 *   Input:  seats = [2,2,6,6], students = [1,3,2,6]
 *   Output: 4
 *
 * Constraints:
 *   n == seats.length == students.length, 1 <= n <= 100, 1 <= seats[i], students[j] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minMovesToSeat(vector<int>& seats, vector<int>& students) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> seats = {3,1,5};
        vector<int> students = {2,7,4};
        int expected = 4;
        check<int>(1, sol.minMovesToSeat(seats, students), expected);
    }
    {  // Test 2
        vector<int> seats = {4,1,5,9};
        vector<int> students = {1,3,2,6};
        int expected = 7;
        check<int>(2, sol.minMovesToSeat(seats, students), expected);
    }
    {  // Test 3
        vector<int> seats = {2,2,6,6};
        vector<int> students = {1,3,2,6};
        int expected = 4;
        check<int>(3, sol.minMovesToSeat(seats, students), expected);
    }
    summary();
    return 0;
}
