/*
 * Design Twitter
 * https://leetcode.com/problems/design-twitter/
 * Topic: Design Data Structures  >  Pattern: Design with Heaps
 *
 * Design a simplified Twitter: Twitter(); void postTweet(int userId, int tweetId);
 * vector<int> getNewsFeed(int userId) returns the 10 most recent tweet ids in the user's
 * feed (own + followees), most recent first; void follow(int followerId, int followeeId);
 * void unfollow(int followerId, int followeeId).
 *
 * Constraints: 1 <= userId, followerId, followeeId <= 500, 0 <= tweetId <= 10^4, all
 * tweetIds unique, at most 3*10^4 calls.
 */

#include <bits/stdc++.h>
using namespace std;

class Twitter {
public:
    Twitter() {
        // TODO: write your logic here
    }

    void postTweet(int userId, int tweetId) {
    }

    vector<int> getNewsFeed(int userId) {
        return {};
    }

    void follow(int followerId, int followeeId) {
    }

    void unfollow(int followerId, int followeeId) {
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
    Twitter tw;
    tw.postTweet(1, 5);
    check<vector<int>>(++t, tw.getNewsFeed(1), {5});
    tw.follow(1, 2);
    tw.postTweet(2, 6);
    check<vector<int>>(++t, tw.getNewsFeed(1), {6, 5});
    tw.unfollow(1, 2);
    check<vector<int>>(++t, tw.getNewsFeed(1), {5});
    // only the 10 most recent tweets are returned
    Twitter tw2;
    for (int i = 1; i <= 12; ++i) tw2.postTweet(1, i);
    check<vector<int>>(++t, tw2.getNewsFeed(1), {12,11,10,9,8,7,6,5,4,3});
    summary();
    return 0;
}
