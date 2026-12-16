/*
 * Find All Possible Recipes from Given Supplies
 * https://leetcode.com/problems/find-all-possible-recipes-from-given-supplies/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * Problem:
 *   recipes[i] can be created from ingredients[i] (which may include other recipes). You start
 *   with an infinite amount of each item in supplies. Return all recipes you can create, in
 *   any order.
 *
 * Example 1:
 *   Input:  recipes = ["bread"], ingredients = [["yeast","flour"]], supplies =
 *           ["yeast","flour","corn"]
 *   Output: ["bread"]
 *
 * Example 2:
 *   Input:  recipes = ["bread","sandwich"], ingredients =
 *           [["yeast","flour"],["bread","meat"]], supplies = ["yeast","flour","meat"]
 *   Output: ["bread","sandwich"]
 *
 * Example 3:
 *   Input:  recipes = ["bread","sandwich","burger"], ingredients =
 *           [["yeast","flour"],["bread","meat"],["sandwich","meat","bread"]], supplies =
 *           ["yeast","flour","meat"]
 *   Output: ["bread","sandwich","burger"]
 *
 * Constraints:
 *   n == recipes.length == ingredients.length, 1 <= n <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> recipes = {"bread"};
        vector<vector<string>> ingredients = {{"yeast","flour"}};
        vector<string> supplies = {"yeast","flour","corn"};
        vector<string> expected = {"bread"};
        check<vector<string>>(1, sol.findAllRecipes(recipes, ingredients, supplies), expected, true);
    }
    {  // Test 2
        vector<string> recipes = {"bread","sandwich"};
        vector<vector<string>> ingredients = {{"yeast","flour"},{"bread","meat"}};
        vector<string> supplies = {"yeast","flour","meat"};
        vector<string> expected = {"bread","sandwich"};
        check<vector<string>>(2, sol.findAllRecipes(recipes, ingredients, supplies), expected, true);
    }
    {  // Test 3
        vector<string> recipes = {"bread","sandwich","burger"};
        vector<vector<string>> ingredients = {{"yeast","flour"},{"bread","meat"},{"sandwich","meat","bread"}};
        vector<string> supplies = {"yeast","flour","meat"};
        vector<string> expected = {"bread","sandwich","burger"};
        check<vector<string>>(3, sol.findAllRecipes(recipes, ingredients, supplies), expected, true);
    }
    summary();
    return 0;
}
