/*
 * Design Twitter
 * https://leetcode.com/problems/design-twitter/
 * Topic: Design Data Structures  >  Pattern: Design with Heaps
 *
 * Problem:
 *   Design a simplified Twitter: Twitter(); void postTweet(int userId, int tweetId);
 *   vector<int> getNewsFeed(int userId) returns the 10 most recent tweet ids in the user's
 *   feed (own + followees), most recent first; void follow(int followerId, int followeeId);
 *   void unfollow(int followerId, int followeeId).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= userId, followerId, followeeId <= 500, 0 <= tweetId <= 10^4, all tweetIds unique, at
 *   most 3*10^4 calls.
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

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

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
