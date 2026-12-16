/*
 * Number of Atoms
 * https://leetcode.com/problems/number-of-atoms/
 * Topic: Stacks and Queues  >  Pattern: Expression Evaluation
 *
 * Problem:
 *   Given a chemical formula (atoms start with an uppercase letter followed by lowercase
 *   letters, optional counts, parentheses with optional multipliers), return the count of each
 *   atom: elements sorted alphabetically, each followed by its count if greater than 1.
 *
 * Example 1:
 *   Input:  formula = "H2O"
 *   Output: "H2O"
 *
 * Constraints:
 *   1 <= formula.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string countOfAtoms(string formula) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string formula = "H2O";
        string expected = "H2O";
        check<string>(1, sol.countOfAtoms(formula), expected);
    }
    {  // Test 2
        string formula = "Mg(OH)2";
        string expected = "H2MgO2";
        check<string>(2, sol.countOfAtoms(formula), expected);
    }
    {  // Test 3
        string formula = "K4(ON(SO3)2)2";
        string expected = "K4N2O14S4";
        check<string>(3, sol.countOfAtoms(formula), expected);
    }
    summary();
    return 0;
}
