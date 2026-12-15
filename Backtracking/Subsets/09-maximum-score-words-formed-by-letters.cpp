/*
 * Maximum Score Words Formed By Letters
 * https://leetcode.com/problems/maximum-score-words-formed-by-letters/
 * Topic: Backtracking  >  Pattern: Subsets
 *
 * Given a list of words, a multiset of available letters and score[i] = score of letter
 * 'a'+i, return the maximum score of any valid set of words formed using the letters (each
 * word at most once, each letter at most as many times as available).
 *
 * Constraints: 1 <= words.length <= 14, 1 <= words[i].length <= 15, 1 <= letters.length <=
 * 100, score.length == 26, 0 <= score[i] <= 10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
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
        vector<string> words = {"dog","cat","dad","good"};
        vector<char> letters = {'a','a','c','d','d','d','g','o','o'};
        vector<int> score = {1,0,9,5,0,0,3,0,0,0,0,0,0,0,2,0,0,0,0,0,0,0,0,0,0,0};
        int expected = 23;
        check<int>(1, sol.maxScoreWords(words, letters, score), expected, false);
    }
    {  // Test 2
        vector<string> words = {"xxxz","ax","bx","cx"};
        vector<char> letters = {'z','a','b','c','x','x','x'};
        vector<int> score = {4,4,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,5,0,10};
        int expected = 27;
        check<int>(2, sol.maxScoreWords(words, letters, score), expected, false);
    }
    {  // Test 3
        vector<string> words = {"leetcode"};
        vector<char> letters = {'l','e','t','c','o','d'};
        vector<int> score = {0,0,1,1,1,0,0,0,0,0,0,1,0,0,1,0,0,0,0,1,0,0,0,0,0,0};
        int expected = 0;
        check<int>(3, sol.maxScoreWords(words, letters, score), expected, false);
    }
    summary();
    return 0;
}
