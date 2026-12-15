/*
 * Text Justification
 * https://leetcode.com/problems/text-justification/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Format the words so each line has exactly maxWidth characters and is fully justified
 * (greedy packing; extra spaces distributed as evenly as possible, left slots get more).
 * The last line and single-word lines are left-justified with padding on the right.
 *
 * Constraints: 1 <= words.length <= 300, 1 <= words[i].length <= 20, words[i].length <=
 * maxWidth <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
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
        vector<string> words = {"This","is","an","example","of","text","justification."};
        int maxWidth = 16;
        vector<string> expected = {"This    is    an","example  of text","justification.  "};
        check<vector<string>>(1, sol.fullJustify(words, maxWidth), expected, false);
    }
    {  // Test 2
        vector<string> words = {"What","must","be","acknowledgment","shall","be"};
        int maxWidth = 16;
        vector<string> expected = {"What   must   be","acknowledgment  ","shall be        "};
        check<vector<string>>(2, sol.fullJustify(words, maxWidth), expected, false);
    }
    summary();
    return 0;
}
