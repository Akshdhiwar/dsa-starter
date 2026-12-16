/*
 * Reconstruct Itinerary
 * https://leetcode.com/problems/reconstruct-itinerary/
 * Topic: Graphs  >  Pattern: Advanced Graph Algorithms
 *
 * Problem:
 *   tickets[i] = [from, to] airports. Reconstruct the itinerary starting from "JFK" using
 *   every ticket exactly once. If several valid itineraries exist, return the one with the
 *   smallest lexical order.
 *
 * Example 1:
 *   Input:  tickets = [["MUC","LHR"],["JFK","MUC"],["SFO","SJC"],["LHR","SFO"]]
 *   Output: ["JFK","MUC","LHR","SFO","SJC"]
 *
 * Example 2:
 *   Input:  tickets = [["JFK","SFO"],["JFK","ATL"],["SFO","ATL"],["ATL","JFK"],["ATL","SFO"]]
 *   Output: ["JFK","ATL","JFK","SFO","ATL","SFO"]
 *
 * Constraints:
 *   1 <= tickets.length <= 300
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<string>> tickets = {{"MUC","LHR"},{"JFK","MUC"},{"SFO","SJC"},{"LHR","SFO"}};
        vector<string> expected = {"JFK","MUC","LHR","SFO","SJC"};
        check<vector<string>>(1, sol.findItinerary(tickets), expected);
    }
    {  // Test 2
        vector<vector<string>> tickets = {{"JFK","SFO"},{"JFK","ATL"},{"SFO","ATL"},{"ATL","JFK"},{"ATL","SFO"}};
        vector<string> expected = {"JFK","ATL","JFK","SFO","ATL","SFO"};
        check<vector<string>>(2, sol.findItinerary(tickets), expected);
    }
    summary();
    return 0;
}
