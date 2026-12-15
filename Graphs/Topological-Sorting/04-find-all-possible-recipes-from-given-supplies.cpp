/*
 * Find All Possible Recipes from Given Supplies
 * https://leetcode.com/problems/find-all-possible-recipes-from-given-supplies/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * recipes[i] can be created from ingredients[i] (which may include other recipes). You
 * start with an infinite amount of each item in supplies. Return all recipes you can
 * create, in any order.
 *
 * Constraints: n == recipes.length == ingredients.length, 1 <= n <= 100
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


// ============================ TEST HARNESS (no need to edit) ============================
static int g_pass = 0, g_total = 0;

template <class T> string show(const T& v);
inline string show(const string& s) { return "\"" + s + "\""; }
inline string show(const char* s) { return string("\"") + s + "\""; }
inline string show(char c) { return string("'") + c + "'"; }
inline string show(bool b) { return b ? "true" : "false"; }
template <class A, class B> string show(const pair<A, B>& p) { return "(" + show(p.first) + ", " + show(p.second) + ")"; }
template <class T, class = decltype(begin(declval<const T&>()))>
string showSeq(const T& v) {
    string r = "[";
    bool first = true;
    for (const auto& x : v) { if (!first) r += ", "; first = false; r += show(x); }
    return r + "]";
}
template <class T> typename enable_if<is_arithmetic<T>::value, string>::type showImpl(const T& v) { return to_string(v); }
template <class T> typename enable_if<!is_arithmetic<T>::value, string>::type showImpl(const T& v) { return showSeq(v); }
template <class T> string show(const T& v) { return showImpl(v); }
template <class T> void normalize(T&) {}
template <class T> void normalize(vector<T>& v) { for (auto& x : v) normalize(x); sort(v.begin(), v.end()); }

template <class T>
void check(int id, T got, T expected, bool unordered = false) {
    if (unordered) { normalize(got); normalize(expected); }
    ++g_total;
    bool ok = (got == expected);
    if (ok) ++g_pass;
    cout << "Test " << id << ": " << (ok ? "PASS" : "FAIL") << "\n";
    if (!ok) cout << "   expected: " << show(expected) << "\n   got     : " << show(got) << "\n";
}
inline void summary() { cout << "\n" << g_pass << "/" << g_total << " tests passed\n"; }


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
