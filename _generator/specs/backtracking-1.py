from gen_lib import S

SCORE_EX1 = "{1,0,9,5,0,0,3,0,0,0,0,0,0,0,2,0,0,0,0,0,0,0,0,0,0,0}"
SCORE_EX2 = "{4,4,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,5,0,10}"
SCORE_EX3 = "{0,0,1,1,1,0,0,0,0,0,0,1,0,0,1,0,0,0,0,1,0,0,0,0,0,0}"

SPECS = [
# ---------------- Subsets ----------------
S("sum-of-all-subset-xor-totals", "int subsetXORSum(vector<int>& nums)",
  desc="The XOR total of an array is the bitwise XOR of all its elements (0 if empty). Given nums, return the sum of the XOR totals of every subset of nums. Subsets with the same elements but different indices are counted separately.\n\nConstraints: 1 <= nums.length <= 12, 1 <= nums[i] <= 20",
  tests=[(["{1,3}"], "6"), (["{5,1,6}"], "28"), (["{3,4,5,6,7,8}"], "480")]),
S("subsets", "vector<vector<int>> subsets(vector<int>& nums)",
  desc="Given an integer array nums of unique elements, return all possible subsets (the power set). The solution set must not contain duplicate subsets; return in any order.\n\nConstraints: 1 <= nums.length <= 10, -10 <= nums[i] <= 10, all unique.",
  unordered=True,
  tests=[(["{1,2,3}"], "{{},{1},{2},{1,2},{3},{1,3},{2,3},{1,2,3}}"), (["{0}"], "{{},{0}}")]),
S("subsets-ii", "vector<vector<int>> subsetsWithDup(vector<int>& nums)",
  desc="Given an integer array nums that may contain duplicates, return all possible subsets (the power set). The solution set must not contain duplicate subsets; return in any order.\n\nConstraints: 1 <= nums.length <= 10, -10 <= nums[i] <= 10",
  unordered=True,
  tests=[(["{1,2,2}"], "{{},{1},{1,2},{1,2,2},{2},{2,2}}"), (["{0}"], "{{},{0}}")]),
S("the-number-of-beautiful-subsets", "int beautifulSubsets(vector<int>& nums, int k)",
  desc="A subset of nums is beautiful if it does not contain two integers with an absolute difference equal to k. Return the number of non-empty beautiful subsets of nums (subsets differing by indices are different).\n\nConstraints: 1 <= nums.length <= 18, 1 <= nums[i], k <= 1000",
  tests=[(["{2,4,6}", "2"], "4"), (["{1}", "1"], "1")]),
S("count-number-of-maximum-bitwise-or-subsets", "int countMaxOrSubsets(vector<int>& nums)",
  desc="Find the maximum possible bitwise OR of a subset of nums and return the number of different non-empty subsets with that maximum OR. Subsets are different if the indices chosen are different.\n\nConstraints: 1 <= nums.length <= 16, 1 <= nums[i] <= 10^5",
  tests=[(["{3,1}"], "2"), (["{2,2,2}"], "7"), (["{3,2,1,5}"], "6")]),
S("maximum-length-of-a-concatenated-string-with-unique-characters", "int maxLength(vector<string>& arr)",
  desc="You are given an array of strings arr. A string s is formed by concatenating a subsequence of arr that has unique characters. Return the maximum possible length of s.\n\nConstraints: 1 <= arr.length <= 16, 1 <= arr[i].length <= 26, arr[i] contains only lowercase letters.",
  tests=[(['{"un","iq","ue"}'], "4"), (['{"cha","r","act","ers"}'], "6"), (['{"abcdefghijklmnopqrstuvwxyz"}'], "26")]),
S("matchsticks-to-square", "bool makesquare(vector<int>& matchsticks)",
  desc="matchsticks[i] is the length of the i-th matchstick. Use all matchsticks to make one square, without breaking any stick and with each stick used exactly once. Return true if you can make this square.\n\nConstraints: 1 <= matchsticks.length <= 15, 1 <= matchsticks[i] <= 10^8",
  tests=[(["{1,1,2,2,2}"], "true"), (["{3,3,3,3,4}"], "false")]),
S("partition-to-k-equal-sum-subsets", "bool canPartitionKSubsets(vector<int>& nums, int k)",
  desc="Given an integer array nums and an integer k, return true if it is possible to divide this array into k non-empty subsets whose sums are all equal.\n\nConstraints: 1 <= k <= nums.length <= 16, 1 <= nums[i] <= 10^4",
  tests=[(["{4,3,2,3,5,2,1}", "4"], "true"), (["{1,2,3,4}", "3"], "false")]),
S("maximum-score-words-formed-by-letters", "int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score)",
  desc="Given a list of words, a multiset of available letters and score[i] = score of letter 'a'+i, return the maximum score of any valid set of words formed using the letters (each word at most once, each letter at most as many times as available).\n\nConstraints: 1 <= words.length <= 14, 1 <= words[i].length <= 15, 1 <= letters.length <= 100, score.length == 26, 0 <= score[i] <= 10",
  tests=[(['{"dog","cat","dad","good"}', "{'a','a','c','d','d','d','g','o','o'}", SCORE_EX1], "23"),
         (['{"xxxz","ax","bx","cx"}', "{'z','a','b','c','x','x','x'}", SCORE_EX2], "27"),
         (['{"leetcode"}', "{'l','e','t','c','o','d'}", SCORE_EX3], "0")]),
# ---------------- Combinations ----------------
S("combinations", "vector<vector<int>> combine(int n, int k)",
  desc="Given two integers n and k, return all possible combinations of k numbers chosen from the range [1, n]. You may return the answer in any order.\n\nConstraints: 1 <= n <= 20, 1 <= k <= n",
  unordered=True,
  tests=[(["4", "2"], "{{1,2},{1,3},{1,4},{2,3},{2,4},{3,4}}"), (["1", "1"], "{{1}}")]),
S("combination-sum", "vector<vector<int>> combinationSum(vector<int>& candidates, int target)",
  desc="Given an array of distinct integers candidates and a target, return all unique combinations of candidates where the chosen numbers sum to target. The same number may be chosen an unlimited number of times. Return in any order.\n\nConstraints: 1 <= candidates.length <= 30, 2 <= candidates[i] <= 40 (distinct), 1 <= target <= 40",
  unordered=True,
  tests=[(["{2,3,6,7}", "7"], "{{2,2,3},{7}}"), (["{2,3,5}", "8"], "{{2,2,2,2},{2,3,3},{3,5}}"), (["{2}", "1"], "{}")]),
S("combination-sum-ii", "vector<vector<int>> combinationSum2(vector<int>& candidates, int target)",
  desc="Given a collection of candidate numbers (may contain duplicates) and a target, find all unique combinations where the candidate numbers sum to target. Each number in candidates may be used once only, and the solution set must not contain duplicate combinations.\n\nConstraints: 1 <= candidates.length <= 100, 1 <= candidates[i] <= 50, 1 <= target <= 30",
  unordered=True,
  tests=[(["{10,1,2,7,6,1,5}", "8"], "{{1,1,6},{1,2,5},{1,7},{2,6}}"), (["{2,5,2,1,2}", "5"], "{{1,2,2},{5}}")]),
S("combination-sum-iii", "vector<vector<int>> combinationSum3(int k, int n)",
  desc="Find all valid combinations of k numbers that sum up to n such that only numbers 1 through 9 are used and each number is used at most once. Return a list of all possible valid combinations (no duplicates, any order).\n\nConstraints: 2 <= k <= 9, 1 <= n <= 60",
  unordered=True,
  tests=[(["3", "7"], "{{1,2,4}}"), (["3", "9"], "{{1,2,6},{1,3,5},{2,3,4}}"), (["4", "1"], "{}")]),
# ---------------- Permutations ----------------
S("permutations", "vector<vector<int>> permute(vector<int>& nums)",
  desc="Given an array nums of distinct integers, return all the possible permutations. You can return the answer in any order.\n\nConstraints: 1 <= nums.length <= 6, -10 <= nums[i] <= 10, all distinct.",
  unordered=True,
  tests=[(["{1,2,3}"], "{{1,2,3},{1,3,2},{2,1,3},{2,3,1},{3,1,2},{3,2,1}}"), (["{0,1}"], "{{0,1},{1,0}}"), (["{1}"], "{{1}}")]),
S("permutations-ii", "vector<vector<int>> permuteUnique(vector<int>& nums)",
  desc="Given a collection of numbers nums that might contain duplicates, return all possible unique permutations in any order.\n\nConstraints: 1 <= nums.length <= 8, -10 <= nums[i] <= 10",
  unordered=True,
  tests=[(["{1,1,2}"], "{{1,1,2},{1,2,1},{2,1,1}}"), (["{1,2,3}"], "{{1,2,3},{1,3,2},{2,1,3},{2,3,1},{3,1,2},{3,2,1}}")]),
S("letter-tile-possibilities", "int numTilePossibilities(string tiles)",
  desc="You have n tiles, where each tile has one letter tiles[i]. Return the number of possible non-empty sequences of letters you can make using the letters printed on those tiles.\n\nConstraints: 1 <= tiles.length <= 7, tiles consists of uppercase English letters.",
  tests=[(['"AAB"'], "8"), (['"AAABBC"'], "188"), (['"V"'], "1")]),
S("permutation-sequence", "string getPermutation(int n, int k)",
  desc="The set [1, 2, ..., n] contains n! unique permutations. Listing them in order and labelling them, return the k-th permutation sequence as a string.\n\nConstraints: 1 <= n <= 9, 1 <= k <= n!",
  tests=[(["3", "3"], '"213"'), (["4", "9"], '"2314"'), (["3", "1"], '"123"')]),
S("find-unique-binary-string",
  desc="Given an array of strings nums containing n unique binary strings each of length n, return a binary string of length n that does not appear in nums. If there are multiple answers, you may return any of them.\n\nConstraints: n == nums.length, 1 <= n <= 16, nums[i].length == n, all strings are unique.",
  cls='''class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {
        // TODO: write your logic here
        return "";
    }
};

// Valid iff the answer has length n, is binary and is not present in nums.
bool validUnique(const vector<string>& nums, const string& ans) {
    size_t n = nums.size();
    if (ans.size() != n) return false;
    for (char c : ans) if (c != '0' && c != '1') return false;
    return find(nums.begin(), nums.end(), ans) == nums.end();
}
''',
  main='''    Solution sol;
    {  // Test 1
        vector<string> nums = {"01","10"};
        check<bool>(1, validUnique(nums, sol.findDifferentBinaryString(nums)), true);
    }
    {  // Test 2
        vector<string> nums = {"00","01"};
        check<bool>(2, validUnique(nums, sol.findDifferentBinaryString(nums)), true);
    }
    {  // Test 3
        vector<string> nums = {"111","011","001"};
        check<bool>(3, validUnique(nums, sol.findDifferentBinaryString(nums)), true);
    }'''),
S("the-k-th-lexicographical-string-of-all-happy-strings-of-length-n", "string getHappyString(int n, int k)",
  desc="A happy string consists only of letters 'a', 'b', 'c' and has no two adjacent equal letters. Consider all happy strings of length n sorted lexicographically. Return the k-th string, or an empty string if there are fewer than k.\n\nConstraints: 1 <= n <= 10, 1 <= k <= 100",
  tests=[(["1", "3"], '"c"'), (["1", "4"], '""'), (["3", "9"], '"cab"')]),
S("construct-smallest-number-from-di-string", "string smallestNumber(string pattern)",
  desc="pattern of length n consists of 'I' (increasing) and 'D' (decreasing). Build a string num of length n+1 using digits '1'-'9' each at most once such that num[i] < num[i+1] if pattern[i]=='I' and num[i] > num[i+1] if pattern[i]=='D'. Return the lexicographically smallest such num.\n\nConstraints: 1 <= pattern.length <= 8",
  tests=[(['"IIIDIDDD"'], '"123549876"'), (['"DDD"'], '"4321"')]),
S("construct-the-lexicographically-largest-valid-sequence", "vector<int> constructDistancedSequence(int n)",
  desc="Find a sequence of length 2n-1 such that 1 occurs once, each integer 2..n occurs twice, and the distance between the two occurrences of i (for i >= 2) is exactly i. Return the lexicographically largest such sequence.\n\nConstraints: 1 <= n <= 20",
  tests=[(["3"], "{3,1,2,3,2}"), (["5"], "{5,3,1,4,3,5,2,4,2}"), (["1"], "{1}")]),
# ---------------- String Generation & Partitioning ----------------
S("letter-combinations-of-a-phone-number", "vector<string> letterCombinations(string digits)",
  desc="Given a string containing digits from 2-9, return all possible letter combinations that the number could represent on a phone keypad (2=abc, 3=def, 4=ghi, 5=jkl, 6=mno, 7=pqrs, 8=tuv, 9=wxyz). Return in any order.\n\nConstraints: 0 <= digits.length <= 4",
  unordered=True,
  tests=[(['"23"'], '{"ad","ae","af","bd","be","bf","cd","ce","cf"}'), (['""'], "{}"), (['"2"'], '{"a","b","c"}')]),
S("generate-parentheses", "vector<string> generateParenthesis(int n)",
  desc="Given n pairs of parentheses, write a function to generate all combinations of well-formed parentheses.\n\nConstraints: 1 <= n <= 8",
  unordered=True,
  tests=[(["3"], '{"((()))","(()())","(())()","()(())","()()()"}'), (["1"], '{"()"}')]),
S("palindrome-partitioning", "vector<vector<string>> partition(string s)",
  desc="Given a string s, partition s such that every substring of the partition is a palindrome. Return all possible palindrome partitionings of s.\n\nConstraints: 1 <= s.length <= 16, s contains only lowercase letters.",
  unordered=True,
  tests=[(['"aab"'], '{{"a","a","b"},{"aa","b"}}'), (['"a"'], '{{"a"}}')]),
S("restore-ip-addresses", "vector<string> restoreIpAddresses(string s)",
  desc="A valid IP address consists of exactly four integers (0-255) separated by single dots, with no leading zeros. Given a string s of digits, return all possible valid IP addresses that can be formed by inserting dots into s (you cannot reorder or remove digits). Return in any order.\n\nConstraints: 1 <= s.length <= 20, s consists of digits only.",
  unordered=True,
  tests=[(['"25525511135"'], '{"255.255.11.135","255.255.111.35"}'), (['"0000"'], '{"0.0.0.0"}'),
         (['"101023"'], '{"1.0.10.23","1.0.102.3","10.1.0.23","10.10.2.3","101.0.2.3"}')]),
S("splitting-a-string-into-descending-consecutive-values", "bool splitString(string s)",
  desc="Given a string s of digits, return true if you can split s into two or more non-empty substrings such that the numerical values of the substrings are in descending order and the difference between adjacent substrings is exactly 1. Leading zeros are allowed in substrings.\n\nConstraints: 1 <= s.length <= 20",
  tests=[(['"1234"'], "false"), (['"050043"'], "true"), (['"9080701"'], "false"), (['"10009998"'], "true")]),
S("split-a-string-into-the-max-number-of-unique-substrings", "int maxUniqueSplit(string s)",
  desc="Given a string s, return the maximum number of unique substrings that the given string can be split into. You can split s into any list of non-empty substrings whose concatenation is s, and all the substrings must be unique.\n\nConstraints: 1 <= s.length <= 16, s contains only lowercase letters.",
  tests=[(['"ababccc"'], "5"), (['"aba"'], "2"), (['"aa"'], "1")]),
S("different-ways-to-add-parentheses", "vector<int> diffWaysToCompute(string expression)",
  desc="Given a string expression of numbers and operators ('+', '-', '*'), return all possible results from computing all the different possible ways to group numbers and operators. You may return the answer in any order.\n\nConstraints: 1 <= expression.length <= 20, numbers are in [0, 99].",
  unordered=True,
  tests=[(['"2-1-1"'], "{0,2}"), (['"2*3-4*5"'], "{-34,-14,-10,-10,10}")]),
S("expression-add-operators", "vector<string> addOperators(string num, int target)",
  desc="Given a string num of digits and an integer target, return all possibilities to insert the binary operators '+', '-', and/or '*' between the digits of num so that the resulting expression evaluates to target. Operands must not contain leading zeros.\n\nConstraints: 1 <= num.length <= 10, -2^31 <= target <= 2^31 - 1",
  unordered=True,
  tests=[(['"123"', "6"], '{"1*2*3","1+2+3"}'), (['"232"', "8"], '{"2*3+2","2+3*2"}'), (['"3456237490"', "9191"], "{}")]),
S("word-break-ii", "vector<string> wordBreak(string s, vector<string>& wordDict)",
  desc="Given a string s and a dictionary of strings wordDict, add spaces in s to construct a sentence where each word is a valid dictionary word. Return all such possible sentences in any order. The same word in the dictionary may be reused multiple times.\n\nConstraints: 1 <= s.length <= 20, 1 <= wordDict.length <= 1000, all words in wordDict are unique.",
  unordered=True,
  tests=[(['"catsanddog"', '{"cat","cats","and","sand","dog"}'], '{"cats and dog","cat sand dog"}'),
         (['"pineapplepenapple"', '{"apple","pen","applepen","pine","pineapple"}'], '{"pine apple pen apple","pineapple pen apple","pine applepen apple"}'),
         (['"catsandog"', '{"cats","dog","sand","and","cat"}'], "{}")]),
# ---------------- Grid & Path Search ----------------
S("word-search", "bool exist(vector<vector<char>>& board, string word)",
  desc="Given an m x n grid of characters board and a string word, return true if word exists in the grid. The word is constructed from letters of sequentially adjacent cells (horizontal or vertical); the same cell may not be used more than once.\n\nConstraints: 1 <= m, n <= 6, 1 <= word.length <= 15",
  tests=[(["{{'A','B','C','E'},{'S','F','C','S'},{'A','D','E','E'}}", '"ABCCED"'], "true"),
         (["{{'A','B','C','E'},{'S','F','C','S'},{'A','D','E','E'}}", '"SEE"'], "true"),
         (["{{'A','B','C','E'},{'S','F','C','S'},{'A','D','E','E'}}", '"ABCB"'], "false")]),
S("path-with-maximum-gold", "int getMaximumGold(vector<vector<int>>& grid)",
  desc="In a gold mine grid, grid[i][j] is the gold in that cell (0 if empty). Start and stop collecting from any cell with gold; each step moves one cell up/down/left/right, you cannot visit a cell more than once and cannot enter a cell with 0 gold. Return the maximum gold you can collect.\n\nConstraints: 1 <= m, n <= 15, 0 <= grid[i][j] <= 100, at most 25 cells contain gold.",
  tests=[(["{{0,6,0},{5,8,7},{0,9,0}}"], "24"), (["{{1,0,7},{2,0,6},{3,4,5},{0,3,0},{9,0,20}}"], "28")]),
# ---------------- Constraint Satisfaction ----------------
S("n-queens", "vector<vector<string>> solveNQueens(int n)",
  desc="Place n queens on an n x n chessboard so that no two queens attack each other. Return all distinct solutions in any order, where each solution is a board with 'Q' for a queen and '.' for an empty space.\n\nConstraints: 1 <= n <= 9",
  unordered=True,
  tests=[(["4"], '{{".Q..","...Q","Q...","..Q."},{"..Q.","Q...","...Q",".Q.."}}'), (["1"], '{{"Q"}}')]),
S("n-queens-ii", "int totalNQueens(int n)",
  desc="Given an integer n, return the number of distinct solutions to the n-queens puzzle.\n\nConstraints: 1 <= n <= 9",
  tests=[(["4"], "2"), (["1"], "1"), (["8"], "92")]),
S("sudoku-solver", "void solveSudoku(vector<vector<char>>& board)",
  desc="Write a program to solve a Sudoku puzzle by filling the empty cells (marked '.'). Each digit 1-9 must occur exactly once in each row, each column and each of the nine 3x3 sub-boxes. The input has exactly one solution; modify board in place.\n\nConstraints: board.length == 9, board[i].length == 9",
  inplace="board",
  tests=[(["""{{'5','3','.','.','7','.','.','.','.'},
                {'6','.','.','1','9','5','.','.','.'},
                {'.','9','8','.','.','.','.','6','.'},
                {'8','.','.','.','6','.','.','.','3'},
                {'4','.','.','8','.','3','.','.','1'},
                {'7','.','.','.','2','.','.','.','6'},
                {'.','6','.','.','.','.','2','8','.'},
                {'.','.','.','4','1','9','.','.','5'},
                {'.','.','.','.','8','.','.','7','9'}}"""],
          """{{'5','3','4','6','7','8','9','1','2'},
                {'6','7','2','1','9','5','3','4','8'},
                {'1','9','8','3','4','2','5','6','7'},
                {'8','5','9','7','6','1','4','2','3'},
                {'4','2','6','8','5','3','7','9','1'},
                {'7','1','3','9','2','4','8','5','6'},
                {'9','6','1','5','3','7','2','8','4'},
                {'2','8','7','4','1','9','6','3','5'},
                {'3','4','5','2','8','6','1','7','9'}}""")]),
]
