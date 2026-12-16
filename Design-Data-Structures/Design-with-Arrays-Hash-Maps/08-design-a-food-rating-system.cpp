/*
 * Design a Food Rating System
 * https://leetcode.com/problems/design-a-food-rating-system/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Problem:
 *   Design FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings),
 *   void changeRating(string food, int newRating), and string highestRated(string cuisine)
 *   which returns the highest-rated food of that cuisine; ties are broken by the
 *   lexicographically smaller name.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= n <= 2*10^4, food names are distinct, at most 2*10^4 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class FoodRatings {
public:
    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        // TODO: write your logic here
    }

    void changeRating(string food, int newRating) {
    }

    string highestRated(string cuisine) {
        return "";
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    int t = 0;
    vector<string> foods = {"kimchi", "miso", "sushi", "moussaka", "ramen", "bulgogi"};
    vector<string> cuisines = {"korean", "japanese", "japanese", "greek", "japanese", "korean"};
    vector<int> ratings = {9, 12, 8, 15, 14, 11};
    FoodRatings f(foods, cuisines, ratings);
    check<string>(++t, f.highestRated("korean"), "bulgogi");
    check<string>(++t, f.highestRated("japanese"), "ramen");
    f.changeRating("sushi", 16);
    check<string>(++t, f.highestRated("japanese"), "sushi");
    f.changeRating("ramen", 16);
    check<string>(++t, f.highestRated("japanese"), "ramen");
    summary();
    return 0;
}
