/*
 * Design a Food Rating System
 * https://leetcode.com/problems/design-a-food-rating-system/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Design FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>&
 * ratings), void changeRating(string food, int newRating), and string highestRated(string
 * cuisine) which returns the highest-rated food of that cuisine; ties are broken by the
 * lexicographically smaller name.
 *
 * Constraints: 1 <= n <= 2*10^4, food names are distinct, at most 2*10^4 calls.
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
