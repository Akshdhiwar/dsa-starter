/*
 * Remove Sub-Folders from the Filesystem
 * https://leetcode.com/problems/remove-sub-folders-from-the-filesystem/
 * Topic: Advanced Trees / Tries  >  Pattern: Trie Prefix & Dictionary Problems
 *
 * Given a list of folders, remove all sub-folders and return the remaining folders in any
 * order. A folder[i] is a sub-folder of folder[j] if it starts with folder[j] followed by
 * '/'.
 *
 * Constraints: 1 <= folder.length <= 4*10^4, folders are unique and look like '/a/b'.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> removeSubfolders(vector<string>& folder) {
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
        vector<string> folder = {"/a","/a/b","/c/d","/c/d/e","/c/f"};
        vector<string> expected = {"/a","/c/d","/c/f"};
        check<vector<string>>(1, sol.removeSubfolders(folder), expected, true);
    }
    {  // Test 2
        vector<string> folder = {"/a","/a/b/c","/a/b/d"};
        vector<string> expected = {"/a"};
        check<vector<string>>(2, sol.removeSubfolders(folder), expected, true);
    }
    {  // Test 3
        vector<string> folder = {"/a/b/c","/a/b/ca","/a/b/d"};
        vector<string> expected = {"/a/b/c","/a/b/ca","/a/b/d"};
        check<vector<string>>(3, sol.removeSubfolders(folder), expected, true);
    }
    summary();
    return 0;
}
