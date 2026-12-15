from gen_lib import S
SPECS = [
# ---- 7. String DP ----
S("longest-palindromic-substring", "string longestPalindrome(string s)",
  desc="Given a string s, return the longest palindromic substring in s.\n\nConstraints: 1 <= s.length <= 1000, s consists of digits and English letters. (Tests use inputs with a unique answer.)",
  tests=[(['"cbbd"'], '"bb"'), (['"a"'], '"a"'), (['"forgeeksskeegfor"'], '"geeksskeeg"')]),
S("palindromic-substrings", "int countSubstrings(string s)",
  desc="Given a string s, return the number of palindromic substrings in it. Substrings with different start or end indices are counted separately.\n\nConstraints: 1 <= s.length <= 1000",
  tests=[(['"abc"'], "3"), (['"aaa"'], "6")]),
S("word-break", "bool wordBreak(string s, vector<string>& wordDict)",
  desc="Given a string s and a dictionary of strings wordDict, return true if s can be segmented into a space-separated sequence of one or more dictionary words. The same word may be reused.\n\nConstraints: 1 <= s.length <= 300, 1 <= wordDict.length <= 1000",
  tests=[(['"leetcode"', '{"leet","code"}'], "true"), (['"applepenapple"', '{"apple","pen"}'], "true"),
         (['"catsandog"', '{"cats","dog","sand","and","cat"}'], "false")]),
S("edit-distance", "int minDistance(string word1, string word2)",
  desc="Given two strings word1 and word2, return the minimum number of operations (insert, delete, replace a character) required to convert word1 to word2.\n\nConstraints: 0 <= word1.length, word2.length <= 500",
  tests=[(['"horse"', '"ros"'], "3"), (['"intention"', '"execution"'], "5"), (['""', '"a"'], "1")]),
S("interleaving-string", "bool isInterleave(string s1, string s2, string s3)",
  desc="Given strings s1, s2 and s3, return true if s3 is formed by an interleaving of s1 and s2 (both split into substrings, alternated, preserving relative order within each).\n\nConstraints: 0 <= s1.length, s2.length <= 100, 0 <= s3.length <= 200",
  tests=[(['"aabcc"', '"dbbca"', '"aadbbcbcac"'], "true"), (['"aabcc"', '"dbbca"', '"aadbbbaccc"'], "false"), (['""', '""', '""'], "true")]),
S("delete-operation-for-two-strings", "int minDistance(string word1, string word2)",
  desc="Given two strings word1 and word2, return the minimum number of steps required to make word1 and word2 the same, where in one step you can delete exactly one character from either string.\n\nConstraints: 1 <= word1.length, word2.length <= 500",
  tests=[(['"sea"', '"eat"'], "2"), (['"leetcode"', '"etco"'], "4")]),
S("minimum-insertion-steps-to-make-a-string-palindrome", "int minInsertions(string s)",
  desc="In one step you can insert any character at any index of the string. Return the minimum number of steps to make s a palindrome.\n\nConstraints: 1 <= s.length <= 500",
  tests=[(['"zzazz"'], "0"), (['"mbadm"'], "2"), (['"leetcode"'], "5")]),
S("palindrome-partitioning-ii", "int minCut(string s)",
  desc="Given a string s, partition s such that every substring of the partition is a palindrome. Return the minimum cuts needed for such a partitioning.\n\nConstraints: 1 <= s.length <= 2000",
  tests=[(['"aab"'], "1"), (['"a"'], "0"), (['"ab"'], "1")]),
S("wildcard-matching", "bool isMatch(string s, string p)",
  desc="Given an input string s and a pattern p, implement wildcard matching with support for '?' (any single character) and '*' (any sequence, including empty). The match must cover the entire string.\n\nConstraints: 0 <= s.length, p.length <= 2000",
  tests=[(['"aa"', '"a"'], "false"), (['"aa"', '"*"'], "true"), (['"cb"', '"?a"'], "false"), (['"adceb"', '"*a*b"'], "true")]),
S("regular-expression-matching", "bool isMatch(string s, string p)",
  desc="Given an input string s and a pattern p, implement regular expression matching with support for '.' (any single character) and '*' (zero or more of the preceding element). The match must cover the entire string.\n\nConstraints: 1 <= s.length <= 20, 1 <= p.length <= 20",
  tests=[(['"aa"', '"a"'], "false"), (['"aa"', '"a*"'], "true"), (['"ab"', '".*"'], "true"), (['"mississippi"', '"mis*is*p*."'], "false")]),
S("concatenated-words", "vector<string> findAllConcatenatedWordsInADict(vector<string>& words)",
  desc="Given an array of strings words (without duplicates), return all the concatenated words in the list. A concatenated word is a string comprised entirely of at least two shorter words from the given array.\n\nConstraints: 1 <= words.length <= 10^4, 1 <= words[i].length <= 30",
  unordered=True,
  tests=[(['{"cat","cats","catsdogcats","dog","dogcatsdog","hippopotamuses","rat","ratcatdogcat"}'], '{"catsdogcats","dogcatsdog","ratcatdogcat"}'),
         (['{"cat","dog","catdog"}'], '{"catdog"}')]),
S("stickers-to-spell-word", "int minStickers(vector<string>& stickers, string target)",
  desc="Given n stickers (each a lowercase word, each usable unlimited times, letters may be cut out individually) and a target string, return the minimum number of stickers needed to spell out target, or -1 if impossible.\n\nConstraints: n == stickers.length, 1 <= n <= 50, 1 <= target.length <= 15",
  tests=[(['{"with","example","science"}', '"thehat"'], "3"), (['{"notice","possible"}', '"basicbasic"'], "-1")]),
S("string-compression-ii", "int getLengthOfOptimalCompression(string s, int k)",
  desc="Run-length encoding replaces consecutive identical characters with the character followed by the count (count 1 is omitted, e.g. \"aabccc\" -> \"a2bc3\"). Delete at most k characters from s so that the run-length encoded version has minimum length. Return that minimum length.\n\nConstraints: 1 <= s.length <= 100, 0 <= k <= s.length",
  tests=[(['"aaabcccd"', "2"], "4"), (['"aabbaa"', "2"], "2"), (['"aaaaaaaaaaa"', "0"], "3")]),
S("number-of-ways-to-form-a-target-string-given-a-dictionary", "int numWays(vector<string>& words, string target)",
  desc="Given equal-length words and a target, form target left to right: choose target[i] from words[j][k] at column k; once column k is used, you may only use columns > k for later characters (any word may be reused in different columns). Return the number of ways modulo 1e9+7.\n\nConstraints: 1 <= words.length <= 1000, 1 <= words[i].length <= 1000, 1 <= target.length <= 1000",
  tests=[(['{"acca","bbbb","caca"}', '"aba"'], "6"), (['{"abba","baab"}', '"bab"'], "4")]),
S("freedom-trail", "int findRotateSteps(string ring, string key)",
  desc="A circular dial `ring` has characters engraved. Spell the word `key` by rotating the ring (clockwise or anticlockwise, 1 step each) so the needed character is at the 12:00 position, then pressing the button (1 step). Return the minimum number of steps to spell all characters of key.\n\nConstraints: 1 <= ring.length, key.length <= 100",
  tests=[(['"godding"', '"gd"'], "4"), (['"godding"', '"godding"'], "13")]),
# ---- 8. State Machine DP (Stocks) ----
S("best-time-to-buy-and-sell-stock-with-cooldown", "int maxProfit(vector<int>& prices)",
  desc="prices[i] is the stock price on day i. You may complete as many transactions as you like, but after you sell you cannot buy on the next day (cooldown one day) and cannot hold multiple shares. Return the maximum profit.\n\nConstraints: 1 <= prices.length <= 5000",
  tests=[(["{1,2,3,0,2}"], "3"), (["{1}"], "0")]),
S("best-time-to-buy-and-sell-stock-with-transaction-fee", "int maxProfit(vector<int>& prices, int fee)",
  desc="prices[i] is the stock price on day i and fee is a transaction fee paid per transaction. You may complete as many transactions as you like, holding at most one share. Return the maximum profit.\n\nConstraints: 1 <= prices.length <= 5*10^4",
  tests=[(["{1,3,2,8,4,9}", "2"], "8"), (["{1,3,7,5,10,3}", "3"], "6")]),
S("best-time-to-buy-and-sell-stock-iii", "int maxProfit(vector<int>& prices)",
  desc="prices[i] is the stock price on day i. Find the maximum profit using at most two transactions; you may not hold more than one share at a time.\n\nConstraints: 1 <= prices.length <= 10^5",
  tests=[(["{3,3,5,0,0,3,1,4}"], "6"), (["{1,2,3,4,5}"], "4"), (["{7,6,4,3,1}"], "0")]),
S("best-time-to-buy-and-sell-stock-iv", "int maxProfit(int k, vector<int>& prices)",
  desc="Given prices and an integer k, find the maximum profit using at most k transactions; you may not hold more than one share at a time.\n\nConstraints: 1 <= k <= 100, 1 <= prices.length <= 1000",
  tests=[(["2", "{2,4,1}"], "2"), (["2", "{3,2,6,5,0,3}"], "7")]),
# ---- 9. Interval, Partition & Game DP ----
S("stone-game", "bool stoneGame(vector<int>& piles)",
  desc="Alice and Bob play with an even number of piles in a row; each turn a player takes the entire pile from the beginning or end of the row. Alice goes first, both play optimally; the player with the most stones wins (total is odd, so no ties). Return true if Alice wins.\n\nConstraints: 2 <= piles.length <= 500, piles.length is even",
  tests=[(["{5,3,4,5}"], "true"), (["{3,7,2,3}"], "true")]),
S("stone-game-ii", "int stoneGameII(vector<int>& piles)",
  desc="Alice and Bob take turns, Alice first, with piles in a row. Initially M = 1. On each turn a player takes all stones from the first X remaining piles, where 1 <= X <= 2M, then M = max(M, X). Both play optimally. Return the maximum number of stones Alice can get.\n\nConstraints: 1 <= piles.length <= 100",
  tests=[(["{2,7,9,4,4}"], "10"), (["{1,2,3,4,5,100}"], "104")]),
S("stone-game-iii", "string stoneGameIII(vector<int>& stoneValue)",
  desc="Alice and Bob take turns, Alice first. On a turn a player takes 1, 2 or 3 stones from the front of the row of stones (values may be negative). The player with the highest score wins. Return \"Alice\", \"Bob\", or \"Tie\" assuming optimal play.\n\nConstraints: 1 <= stoneValue.length <= 5*10^4, -1000 <= stoneValue[i] <= 1000",
  tests=[(["{1,2,3,7}"], '"Bob"'), (["{1,2,3,-9}"], '"Alice"'), (["{1,2,3,6}"], '"Tie"')]),
S("minimum-difficulty-of-a-job-schedule", "int minDifficulty(vector<int>& jobDifficulty, int d)",
  desc="Schedule jobs (dependent: job i needs all earlier jobs done) over d days, at least one job per day. The difficulty of a day is the max difficulty of its jobs; the total is the sum over days. Return the minimum total difficulty, or -1 if impossible.\n\nConstraints: 1 <= jobDifficulty.length <= 300, 1 <= d <= 10",
  tests=[(["{6,5,4,3,2,1}", "2"], "7"), (["{9,9,9}", "4"], "-1"), (["{1,1,1}", "3"], "3")]),
S("maximum-profit-in-job-scheduling", "int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit)",
  desc="There are n jobs with startTime[i], endTime[i] and profit[i]. Return the maximum profit obtainable such that no two chosen jobs overlap (a job ending at X may be followed by one starting at X).\n\nConstraints: 1 <= n <= 5*10^4, 1 <= startTime[i] < endTime[i] <= 10^9",
  tests=[(["{1,2,3,3}", "{3,4,5,6}", "{50,10,40,70}"], "120"),
         (["{1,2,3,4,6}", "{3,5,10,6,9}", "{20,20,100,70,60}"], "150"),
         (["{1,1,1}", "{2,3,4}", "{5,6,4}"], "6")]),
S("minimum-cost-to-cut-a-stick", "int minCost(int n, vector<int>& cuts)",
  desc="A stick of length n has marks at positions 0..n. Given the positions in cuts, perform all cuts in any order. The cost of a cut is the length of the stick being cut. Return the minimum total cost of the cuts.\n\nConstraints: 2 <= n <= 10^6, 1 <= cuts.length <= min(n-1, 100)",
  tests=[(["7", "{1,3,4,5}"], "16"), (["9", "{5,6,1,4,2}"], "22")]),
S("burst-balloons", "int maxCoins(vector<int>& nums)",
  desc="You have n balloons with numbers nums[i]. Bursting balloon i gives nums[i-1]*nums[i]*nums[i+1] coins (out-of-range neighbours count as 1). Return the maximum coins by bursting all balloons wisely.\n\nConstraints: 1 <= n <= 300, 0 <= nums[i] <= 100",
  tests=[(["{3,1,5,8}"], "167"), (["{1,5}"], "10")]),
# ---- 10. Tree DP ----
S("unique-binary-search-trees", "int numTrees(int n)",
  desc="Given an integer n, return the number of structurally unique BSTs which have exactly n nodes of unique values from 1 to n.\n\nConstraints: 1 <= n <= 19",
  tests=[(["3"], "5"), (["1"], "1"), (["4"], "14")]),
S("house-robber-iii", "int rob(TreeNode* root)",
  desc="The houses form a binary tree. If two directly-linked houses are robbed on the same night the police are alerted. Return the maximum amount that can be robbed without alerting the police.\n\nConstraints: 1 <= number of nodes <= 10^4, 0 <= Node.val <= 10^4",
  helpers=("tree",),
  tests=[(["buildTree({3,2,3,N,3,N,1})"], "7"), (["buildTree({3,4,5,1,3,N,1})"], "9")]),
S("all-possible-full-binary-trees", cls=r'''
class Solution {
public:
    vector<TreeNode*> allPossibleFBT(int n) {
        // TODO: write your logic here
        return {};
    }
};
''', helpers=("tree",),
  desc="Given an integer n, return a list of all possible full binary trees with n nodes. Each node has Node.val == 0. A full binary tree has every node with exactly 0 or 2 children. The answer may be returned in any order.\n\nConstraints: 1 <= n <= 20",
  main=r'''    Solution sol;
    // Helper: serialize a tree in preorder (e.g. "(0(0)(0))") to compare trees regardless of result order.
    function<string(TreeNode*)> ser = [&](TreeNode* t) -> string {
        if (!t) return "";
        return "(" + to_string(t->val) + ser(t->left) + ser(t->right) + ")";
    };
    auto run = [&](int n) {
        vector<TreeNode*> r = sol.allPossibleFBT(n);
        vector<string> s;
        for (auto t : r) s.push_back(ser(t));
        sort(s.begin(), s.end());
        return s;
    };
    check<vector<string>>(1, run(1), vector<string>{"(0)"});
    check<vector<string>>(2, run(3), vector<string>{"(0(0)(0))"});
    check<vector<string>>(3, run(5), vector<string>{"(0(0)(0(0)(0)))", "(0(0(0)(0))(0))"});
    check<int>(4, (int)run(7).size(), 5);
    check<int>(5, (int)run(4).size(), 0);
'''),
S("maximum-sum-bst-in-binary-tree", "int maxSumBST(TreeNode* root)",
  desc="Given a binary tree root, return the maximum sum of all keys of any sub-tree which is also a Binary Search Tree (BST). (An empty BST has sum 0.)\n\nConstraints: 1 <= number of nodes <= 4*10^4, -4*10^4 <= Node.val <= 4*10^4",
  helpers=("tree",),
  tests=[(["buildTree({1,4,3,2,4,2,5,N,N,N,N,N,N,4,6})"], "20"), (["buildTree({4,3,N,1,2})"], "2"), (["buildTree({-4,-2,-5})"], "0")]),
S("binary-tree-maximum-path-sum", "int maxPathSum(TreeNode* root)",
  desc="A path in a binary tree is a sequence of nodes where each adjacent pair is connected by an edge and each node appears at most once; it need not pass through the root. Return the maximum path sum of any non-empty path.\n\nConstraints: 1 <= number of nodes <= 3*10^4, -1000 <= Node.val <= 1000",
  helpers=("tree",),
  tests=[(["buildTree({1,2,3})"], "6"), (["buildTree({-10,9,20,N,N,15,7})"], "42"), (["buildTree({-3})"], "-3")]),
# ---- 11. Bitmask DP ----
S("maximum-product-of-the-length-of-two-palindromic-subsequences", "int maxProduct(string s)",
  desc="Given a string s, find two disjoint palindromic subsequences of s such that the product of their lengths is maximized. Return the maximum product.\n\nConstraints: 2 <= s.length <= 12, s consists of lowercase English letters.",
  tests=[(['"leetcodecom"'], "9"), (['"bb"'], "1"), (['"accbcaxxcxx"'], "25")]),
S("maximize-score-after-n-operations", "int maxScore(vector<int>& nums)",
  desc="Given nums of size 2*n, perform n operations. In the i-th operation (1-indexed) choose two elements x and y, receive i * gcd(x, y), and remove them. Return the maximum score after n operations.\n\nConstraints: 1 <= n <= 7, nums.length == 2 * n, 1 <= nums[i] <= 10^6",
  tests=[(["{1,2}"], "1"), (["{3,4,6,8}"], "11"), (["{1,2,3,4,5,6}"], "14")]),
# ---- 12. Advanced DP Optimization ----
S("maximum-number-of-points-with-cost", "long long maxPoints(vector<vector<int>>& points)",
  desc="Given an m x n matrix points, pick one cell in each row. Picking cell (r, c) gives points[r][c], but for each pair of adjacent rows r and r+1 you lose abs(c1 - c2) where c1 and c2 are the chosen columns. Return the maximum number of points you can achieve.\n\nConstraints: 1 <= m, n <= 10^5, m * n <= 10^5, 0 <= points[r][c] <= 10^5",
  tests=[(["{{1,2,3},{1,5,1},{3,1,1}}"], "9"), (["{{1,5},{2,3},{4,2}}"], "11")]),
S("constrained-subsequence-sum", "int constrainedSubsetSum(vector<int>& nums, int k)",
  desc="Return the maximum sum of a non-empty subsequence of nums such that for every two consecutive chosen elements at indices i < j in the original array, j - i <= k.\n\nConstraints: 1 <= k <= nums.length <= 10^5",
  tests=[(["{10,2,-10,5,20}", "2"], "37"), (["{-1,-2,-3}", "1"], "-1"), (["{10,-2,-10,-5,20}", "2"], "23")]),
]
