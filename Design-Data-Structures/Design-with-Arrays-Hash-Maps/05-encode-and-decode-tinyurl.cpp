/*
 * Encode and Decode TinyURL
 * https://leetcode.com/problems/encode-and-decode-tinyurl/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Problem:
 *   Design encode/decode for TinyURL. string encode(string longUrl) returns a short URL;
 *   string decode(string shortUrl) returns the original long URL. decode(encode(url)) must
 *   equal url; the algorithm is up to you.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= url.length <= 10^4, url is a valid URL.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Encodes a URL to a shortened URL.
    string encode(string longUrl) {
        // TODO: write your logic here
        return "";
    }

    // Decodes a shortened URL to its original URL.
    string decode(string shortUrl) {
        return "";
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    int t = 0;
    string u1 = "https://leetcode.com/problems/design-tinyurl";
    string u2 = "https://example.com/a/very/long/path?x=1&y=2";
    string s1 = sol.encode(u1), s2 = sol.encode(u2);
    check<string>(++t, sol.decode(s1), u1);
    check<string>(++t, sol.decode(s2), u2);
    check<bool>(++t, s1 != s2, true);  // different urls get different short urls
    check<string>(++t, sol.decode(sol.encode(u1)), u1);  // re-encoding still decodes correctly
    summary();
    return 0;
}
