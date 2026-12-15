from gen_lib import S

def raw(slug, desc, method_sig, body, main_body):
    cls = "class Solution {\npublic:\n    " + method_sig + " {\n        // TODO: write your logic here\n" + body + "    }\n};\n"
    return S(slug, desc=desc, cls=cls, main=main_body)

SPECS = [
# ---------------- Opposite-Ends Pointers ----------------
S("reverse-string", "void reverseString(vector<char>& s)", inplace="s",
  desc="Write a function that reverses a character array s in-place using O(1) extra memory.\n\nConstraints: 1 <= s.length <= 10^5",
  tests=[(["{'h','e','l','l','o'}"], "{'o','l','l','e','h'}"), (["{'H','a','n','n','a','h'}"], "{'h','a','n','n','a','H'}")]),
S("valid-palindrome", "bool isPalindrome(string s)",
  desc="After converting all uppercase letters to lowercase and removing all non-alphanumeric characters, a phrase is a palindrome if it reads the same forward and backward. Return true if s is a palindrome.\n\nConstraints: 1 <= s.length <= 2*10^5, s consists of printable ASCII characters.",
  tests=[(['"A man, a plan, a canal: Panama"'], "true"), (['"race a car"'], "false"), (['" "'], "true")]),
S("valid-palindrome-ii", "bool validPalindrome(string s)",
  desc="Return true if s can be a palindrome after deleting at most one character from it.\n\nConstraints: 1 <= s.length <= 10^5, lowercase English letters.",
  tests=[(['"aba"'], "true"), (['"abca"'], "true"), (['"abc"'], "false")]),
S("find-first-palindromic-string-in-the-array", "string firstPalindrome(vector<string>& words)",
  desc="Return the first palindromic string in the array words. If there is no such string, return an empty string.\n\nConstraints: 1 <= words.length <= 100, 1 <= words[i].length <= 100",
  tests=[(['{"abc","car","ada","racecar","cool"}'], '"ada"'), (['{"notapalindrome","racecar"}'], '"racecar"'), (['{"def","ghi"}'], '""')]),
S("squares-of-a-sorted-array", "vector<int> sortedSquares(vector<int>& nums)",
  desc="Given an integer array nums sorted in non-decreasing order, return an array of the squares of each number sorted in non-decreasing order.\n\nConstraints: 1 <= nums.length <= 10^4, -10^4 <= nums[i] <= 10^4",
  tests=[(["{-4,-1,0,3,10}"], "{0,1,9,16,100}"), (["{-7,-3,2,3,11}"], "{4,9,9,49,121}")]),
S("assign-cookies", "int findContentChildren(vector<int>& g, vector<int>& s)",
  desc="Child i has greed factor g[i]; cookie j has size s[j]. A cookie j can satisfy child i if s[j] >= g[i]. Each child gets at most one cookie. Return the maximum number of content children.\n\nConstraints: 1 <= g.length <= 3*10^4, 0 <= s.length <= 3*10^4",
  tests=[(["{1,2,3}", "{1,1}"], "1"), (["{1,2}", "{1,2,3}"], "2")]),
S("two-sum-ii-input-array-is-sorted", "vector<int> twoSum(vector<int>& numbers, int target)",
  desc="Given a 1-indexed array numbers sorted in non-decreasing order, find two numbers that add up to target. Return their indices [index1, index2] with 1 <= index1 < index2. Exactly one solution exists; use only constant extra space.\n\nConstraints: 2 <= numbers.length <= 3*10^4",
  tests=[(["{2,7,11,15}", "9"], "{1,2}"), (["{2,3,4}", "6"], "{1,3}"), (["{-1,0}", "-1"], "{1,2}")]),
S("boats-to-save-people", "int numRescueBoats(vector<int>& people, int limit)",
  desc="people[i] is the weight of the i-th person; each boat carries at most two people with total weight at most limit. Return the minimum number of boats to carry everyone.\n\nConstraints: 1 <= people.length <= 5*10^4, 1 <= people[i] <= limit <= 3*10^4",
  tests=[(["{1,2}", "3"], "1"), (["{3,2,2,1}", "3"], "3"), (["{3,5,3,4}", "5"], "4")]),
S("bag-of-tokens", "int bagOfTokensScore(vector<int>& tokens, int power)",
  desc="You start with `power` and score 0. Face-up, a token costs tokens[i] power and gives 1 score (needs power >= tokens[i]). Face-down, it costs 1 score and gives tokens[i] power (needs score >= 1). Each token is played at most once. Return the maximum possible score.\n\nConstraints: 0 <= tokens.length <= 1000, 0 <= tokens[i], power < 10^4",
  tests=[(["{100}", "50"], "0"), (["{200,100}", "150"], "1"), (["{100,200,300,400}", "200"], "2")]),
S("divide-players-into-teams-of-equal-skill", "long long dividePlayers(vector<int>& skill)",
  desc="Divide the players into n/2 teams of size 2 such that every team has the same total skill. The chemistry of a team is the product of its skills. Return the sum of chemistry of all teams, or -1 if impossible.\n\nConstraints: 2 <= skill.length <= 10^5 (even), 1 <= skill[i] <= 1000",
  tests=[(["{3,2,5,1,3,4}"], "22"), (["{3,4}"], "12"), (["{1,1,2,3}"], "-1")]),
S("minimum-length-of-string-after-deleting-similar-ends", "int minimumLength(string s)",
  desc="s consists of 'a', 'b', 'c'. Repeatedly: pick a non-empty prefix and suffix (not overlapping) whose characters are all the same letter, then delete both. Return the minimum length of s after performing the operation any number of times.\n\nConstraints: 1 <= s.length <= 10^5",
  tests=[(['"ca"'], "2"), (['"cabaabac"'], "0"), (['"aabccabba"'], "3")]),
S("container-with-most-water", "int maxArea(vector<int>& height)",
  desc="height[i] is the height of a vertical line at x = i. Find two lines that together with the x-axis form a container holding the most water. Return the maximum amount of water.\n\nConstraints: 2 <= n <= 10^5, 0 <= height[i] <= 10^4",
  tests=[(["{1,8,6,2,5,4,8,3,7}"], "49"), (["{1,1}"], "1")]),
S("number-of-subsequences-that-satisfy-the-given-sum-condition", "int numSubseq(vector<int>& nums, int target)",
  desc="Return the number of non-empty subsequences of nums such that the sum of the minimum and maximum element is <= target. Answer modulo 10^9+7.\n\nConstraints: 1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^6, 1 <= target <= 10^6",
  tests=[(["{3,5,6,7}", "9"], "4"), (["{3,3,6,8}", "10"], "6"), (["{2,3,3,4,6,7}", "12"], "61")]),
S("trapping-rain-water", "int trap(vector<int>& height)",
  desc="Given n non-negative integers representing an elevation map where each bar has width 1, compute how much water it can trap after raining.\n\nConstraints: 1 <= n <= 2*10^4, 0 <= height[i] <= 10^5",
  tests=[(["{0,1,0,2,1,0,1,3,2,1,2,1}"], "6"), (["{4,2,0,3,2,5}"], "9")]),
# ---------------- In-Place Read / Write Pointers ----------------
S("move-zeroes", "void moveZeroes(vector<int>& nums)", inplace="nums",
  desc="Move all 0's to the end of nums while maintaining the relative order of the non-zero elements. Do this in-place without making a copy of the array.\n\nConstraints: 1 <= nums.length <= 10^4",
  tests=[(["{0,1,0,3,12}"], "{1,3,12,0,0}"), (["{0}"], "{0}")]),
raw("remove-element",
  "Remove all occurrences of val from nums in-place (order may change). Return k, the number of elements not equal to val; the first k elements of nums must hold those elements.\n\nConstraints: 0 <= nums.length <= 100, 0 <= nums[i] <= 50, 0 <= val <= 100",
  "int removeElement(vector<int>& nums, int val)", "        return 0;\n",
  r'''    Solution sol;
    // checks k and the first k elements (compared as a sorted multiset)
    auto run = [&](int id, vector<int> nums, int val, vector<int> exp) {
        int k = sol.removeElement(nums, val);
        k = max(0, min<int>(k, nums.size()));
        vector<int> got(nums.begin(), nums.begin() + k);
        sort(got.begin(), got.end()); sort(exp.begin(), exp.end());
        check<vector<int>>(id, got, exp);
    };
    run(1, {3,2,2,3}, 3, {2,2});
    run(2, {0,1,2,2,3,0,4,2}, 2, {0,1,3,0,4});
    run(3, {}, 0, {});
'''),
raw("remove-duplicates-from-sorted-array",
  "Given a sorted array nums, remove the duplicates in-place so each unique element appears once (keep relative order). Return k, the number of unique elements; the first k elements of nums must hold them.\n\nConstraints: 1 <= nums.length <= 3*10^4, -100 <= nums[i] <= 100, sorted non-decreasing",
  "int removeDuplicates(vector<int>& nums)", "        return 0;\n",
  r'''    Solution sol;
    auto run = [&](int id, vector<int> nums, vector<int> exp) {
        int k = sol.removeDuplicates(nums);
        k = max(0, min<int>(k, nums.size()));
        vector<int> got(nums.begin(), nums.begin() + k);
        check<vector<int>>(id, got, exp);
    };
    run(1, {1,1,2}, {1,2});
    run(2, {0,0,1,1,1,2,2,3,3,4}, {0,1,2,3,4});
    run(3, {5}, {5});
'''),
raw("sort-array-by-parity",
  "Move all the even integers at the beginning of the array followed by all the odd integers. Return any array that satisfies this condition.\n\nConstraints: 1 <= nums.length <= 5000, 0 <= nums[i] <= 5000",
  "vector<int> sortArrayByParity(vector<int>& nums)", "        return {};\n",
  r'''    Solution sol;
    // any valid answer is accepted: must be a permutation of the input with all evens first
    auto run = [&](int id, vector<int> nums) {
        vector<int> orig = nums;
        vector<int> res = sol.sortArrayByParity(nums);
        bool ok = res.size() == orig.size();
        if (ok) {
            vector<int> a = res, b = orig; sort(a.begin(), a.end()); sort(b.begin(), b.end());
            ok = (a == b);
            bool seenOdd = false;
            for (int x : res) { if (x % 2) seenOdd = true; else if (seenOdd) ok = false; }
        }
        check<bool>(id, ok, true);
    };
    run(1, {3,1,2,4});
    run(2, {0});
    run(3, {1,3,5,2,4,6,7});
'''),
S("apply-operations-to-an-array", "vector<int> applyOperations(vector<int>& nums)",
  desc="For each i from 0 to n-2 in order: if nums[i] == nums[i+1], multiply nums[i] by 2 and set nums[i+1] to 0. After all operations, shift all 0's to the end. Return the resulting array.\n\nConstraints: 2 <= nums.length <= 2000, 0 <= nums[i] <= 1000",
  tests=[(["{1,2,2,1,1,0}"], "{1,4,2,0,0,0}"), (["{0,1}"], "{1,0}")]),
S("backspace-string-compare", "bool backspaceCompare(string s, string t)",
  desc="Given two strings s and t, return true if they are equal when both are typed into empty text editors. '#' means a backspace character (backspacing an empty text keeps it empty).\n\nConstraints: 1 <= s.length, t.length <= 200, lowercase letters and '#'.",
  tests=[(['"ab#c"', '"ad#c"'], "true"), (['"ab##"', '"c#d#"'], "true"), (['"a#c"', '"b"'], "false")]),
S("reverse-words-in-a-string-iii", "string reverseWords(string s)",
  desc="Given a string s, reverse the order of characters in each word while preserving whitespace and initial word order.\n\nConstraints: 1 <= s.length <= 5*10^4, s has no leading/trailing spaces and words are separated by a single space.",
  tests=[(['"Let\'s take LeetCode contest"'], '"s\'teL ekat edoCteeL tsetnoc"'), (['"Mr Ding"'], '"rM gniD"')]),
raw("remove-duplicates-from-sorted-array-ii",
  "Given a sorted array nums, remove duplicates in-place such that each unique element appears at most twice. Return k, the new length; the first k elements of nums must hold the result.\n\nConstraints: 1 <= nums.length <= 3*10^4, -10^4 <= nums[i] <= 10^4, sorted non-decreasing",
  "int removeDuplicates(vector<int>& nums)", "        return 0;\n",
  r'''    Solution sol;
    auto run = [&](int id, vector<int> nums, vector<int> exp) {
        int k = sol.removeDuplicates(nums);
        k = max(0, min<int>(k, nums.size()));
        vector<int> got(nums.begin(), nums.begin() + k);
        check<vector<int>>(id, got, exp);
    };
    run(1, {1,1,1,2,2,3}, {1,1,2,2,3});
    run(2, {0,0,1,1,1,1,2,3,3}, {0,0,1,1,2,3,3});
    run(3, {7,7,7,7}, {7,7});
'''),
S("partition-array-according-to-given-pivot", "vector<int> pivotArray(vector<int>& nums, int pivot)",
  desc="Rearrange nums so that every element less than pivot comes first, then all elements equal to pivot, then all elements greater than pivot. The relative order of elements within each group must be preserved.\n\nConstraints: 1 <= nums.length <= 10^5, -10^6 <= nums[i], pivot <= 10^6",
  tests=[(["{9,12,5,10,14,3,10}", "10"], "{9,5,3,10,10,12,14}"), (["{-3,4,3,2}", "2"], "{-3,2,4,3}")]),
S("rearrange-array-elements-by-sign", "vector<int> rearrangeArray(vector<int>& nums)",
  desc="nums has an even length with equal numbers of positive and negative integers. Rearrange it so that every consecutive pair has opposite signs, the order of same-sign elements is preserved, and the result begins with a positive integer.\n\nConstraints: 2 <= nums.length <= 2*10^5, nums[i] != 0",
  tests=[(["{3,1,-2,-5,2,-4}"], "{3,-2,1,-5,2,-4}"), (["{-1,1}"], "{1,-1}")]),
raw("string-compression",
  "Compress chars in-place: for each group of consecutive repeating characters, append the character, followed by the group length if it is > 1 (length split into digits). Return the new length k; the first k characters of chars must hold the compressed result.\n\nConstraints: 1 <= chars.length <= 2000",
  "int compress(vector<char>& chars)", "        return 0;\n",
  r'''    Solution sol;
    auto run = [&](int id, vector<char> chars, vector<char> exp) {
        int k = sol.compress(chars);
        k = max(0, min<int>(k, chars.size()));
        vector<char> got(chars.begin(), chars.begin() + k);
        check<vector<char>>(id, got, exp);
    };
    run(1, {'a','a','b','b','c','c','c'}, {'a','2','b','2','c','3'});
    run(2, {'a'}, {'a'});
    run(3, {'a','b','b','b','b','b','b','b','b','b','b','b','b'}, {'a','b','1','2'});
'''),
S("adding-spaces-to-a-string", "string addSpaces(string s, vector<int>& spaces)",
  desc="Given a string s and a strictly increasing array spaces, insert a space before the character at each given index in the original string. Return the modified string.\n\nConstraints: 1 <= s.length <= 3*10^5, 1 <= spaces.length <= 3*10^5, 0 <= spaces[i] <= s.length - 1",
  tests=[(['"LeetcodeHelpsMeLearn"', "{8,13,15}"], '"Leetcode Helps Me Learn"'), (['"icodeinpython"', "{1,5,7,9}"], '"i code in py thon"'), (['"spacing"', "{0,1,2,3,4,5,6}"], '" s p a c i n g"')]),
# ---------------- Merging Sorted Sequences ----------------
S("merge-strings-alternately", "string mergeAlternately(string word1, string word2)",
  desc="Merge two strings by adding letters in alternating order, starting with word1. If a string is longer, append the additional letters onto the end of the merged string.\n\nConstraints: 1 <= word1.length, word2.length <= 100",
  tests=[(['"abc"', '"pqr"'], '"apbqcr"'), (['"ab"', '"pqrs"'], '"apbqrs"'), (['"abcd"', '"pq"'], '"apbqcd"')]),
S("merge-sorted-array", "void merge(vector<int>& nums1, int m, vector<int>& nums2, int n)", inplace="nums1",
  desc="nums1 has length m + n where the first m elements are valid and the last n are 0 placeholders; nums2 has n elements. Both are sorted non-decreasing. Merge nums2 into nums1 in-place as one sorted array.\n\nConstraints: 0 <= m, n <= 200, 1 <= m + n <= 200",
  tests=[(["{1,2,3,0,0,0}", "3", "{2,5,6}", "3"], "{1,2,2,3,5,6}"), (["{1}", "1", "{}", "0"], "{1}"), (["{0}", "0", "{1}", "1"], "{1}")]),
S("merge-two-2d-arrays-by-summing-values", "vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2)",
  desc="Each array holds [id, value] pairs sorted by id with unique ids. Merge them into one array sorted by id where an id present in either array appears once with the sum of its values (0 if missing from one).\n\nConstraints: 1 <= nums1.length, nums2.length <= 200, 1 <= id, value <= 1000",
  tests=[(["{{1,2},{2,3},{4,5}}", "{{1,4},{3,2},{4,1}}"], "{{1,6},{2,3},{3,2},{4,6}}"), (["{{2,4},{3,6},{5,5}}", "{{1,3},{4,3}}"], "{{1,3},{2,4},{3,6},{4,3},{5,5}}")]),
S("check-if-two-string-arrays-are-equivalent", "bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2)",
  desc="Return true if the two string arrays represent the same string when their elements are concatenated in order.\n\nConstraints: 1 <= word1.length, word2.length <= 10^3, total length of each array <= 10^3",
  tests=[(['{"ab","c"}', '{"a","bc"}'], "true"), (['{"a","cb"}', '{"ab","c"}'], "false"), (['{"abc","d","defg"}', '{"abcddefg"}'], "true")]),
S("is-subsequence", "bool isSubsequence(string s, string t)",
  desc="Return true if s is a subsequence of t (s can be formed by deleting some characters of t without changing the relative order of the rest).\n\nConstraints: 0 <= s.length <= 100, 0 <= t.length <= 10^4, lowercase English letters.",
  tests=[(['"abc"', '"ahbgdc"'], "true"), (['"axc"', '"ahbgdc"'], "false"), (['""', '"ahbgdc"'], "true")]),
S("valid-word-abbreviation", "bool validWordAbbreviation(string word, string abbr)",
  desc="A string can be abbreviated by replacing non-adjacent, non-empty substrings with their lengths (no leading zeros in the numbers). Return true if abbr is a valid abbreviation of word.\n\nConstraints: 1 <= word.length <= 20, 1 <= abbr.length <= 10, word is lowercase letters, abbr is lowercase letters and digits.",
  tests=[(['"internationalization"', '"i12iz4n"'], "true"), (['"apple"', '"a2e"'], "false"), (['"substitution"', '"s010n"'], "false"), (['"a"', '"1"'], "true")]),
S("append-characters-to-string-to-make-subsequence", "int appendCharacters(string s, string t)",
  desc="Return the minimum number of characters that need to be appended to the end of s so that t becomes a subsequence of s.\n\nConstraints: 1 <= s.length, t.length <= 10^5, lowercase English letters.",
  tests=[(['"coaching"', '"coding"'], "4"), (['"abcde"', '"a"'], "0"), (['"z"', '"abcde"'], "5")]),
# ---------------- Multi-Pointer Sums ----------------
S("3sum", "vector<vector<int>> threeSum(vector<int>& nums)", unordered=True,
  desc="Return all the unique triplets [nums[i], nums[j], nums[k]] such that i, j, k are distinct and nums[i] + nums[j] + nums[k] == 0. The solution set must not contain duplicate triplets.\n\nConstraints: 3 <= nums.length <= 3000, -10^5 <= nums[i] <= 10^5",
  tests=[(["{-1,0,1,2,-1,-4}"], "{{-1,-1,2},{-1,0,1}}"), (["{0,1,1}"], "{}"), (["{0,0,0}"], "{{0,0,0}}")]),
S("4sum", "vector<vector<int>> fourSum(vector<int>& nums, int target)", unordered=True,
  desc="Return an array of all the unique quadruplets [nums[a], nums[b], nums[c], nums[d]] with distinct indices such that their sum equals target. The answer may be in any order.\n\nConstraints: 1 <= nums.length <= 200, -10^9 <= nums[i] <= 10^9, -10^9 <= target <= 10^9",
  tests=[(["{1,0,-1,0,-2,2}", "0"], "{{-2,-1,1,2},{-2,0,0,2},{-1,0,0,1}}"), (["{2,2,2,2,2}", "8"], "{{2,2,2,2}}")]),
# ---------------- Miscellaneous ----------------
raw("array-with-elements-not-equal-to-average-of-neighbors",
  "Rearrange the distinct integers of nums so that no element equals the average of its two neighbors (for every 1 <= i < n-1, nums[i] != (nums[i-1] + nums[i+1]) / 2). Return any valid rearrangement.\n\nConstraints: 3 <= nums.length <= 10^5, 0 <= nums[i] <= 10^5",
  "vector<int> rearrangeArray(vector<int>& nums)", "        return {};\n",
  r'''    Solution sol;
    // any valid answer is accepted: must be a permutation with no element equal to the average of its neighbors
    auto run = [&](int id, vector<int> nums) {
        vector<int> orig = nums;
        vector<int> res = sol.rearrangeArray(nums);
        bool ok = res.size() == orig.size();
        if (ok) {
            vector<int> a = res, b = orig; sort(a.begin(), a.end()); sort(b.begin(), b.end());
            ok = (a == b);
            for (size_t i = 1; ok && i + 1 < res.size(); ++i)
                if (2LL * res[i] == (long long)res[i-1] + res[i+1]) ok = false;
        }
        check<bool>(id, ok, true);
    };
    run(1, {1,2,3,4,5});
    run(2, {6,2,0,9,7});
    run(3, {1,2,3});
'''),
S("sentence-similarity-iii", "bool areSentencesSimilar(string sentence1, string sentence2)",
  desc="Two sentences are similar if it is possible to insert an arbitrary sentence (possibly empty) inside one of them so that the two become equal. Return true if sentence1 and sentence2 are similar.\n\nConstraints: 1 <= length <= 100; sentences consist of letters and single spaces between words.",
  tests=[(['"My name is Haley"', '"My Haley"'], "true"), (['"of"', '"A lot of words"'], "false"), (['"Eating right now"', '"Eating"'], "true")]),
S("minimum-time-to-make-rope-colorful", "int minCost(string colors, vector<int>& neededTime)",
  desc="colors[i] is the color of the i-th balloon and neededTime[i] the time to remove it. Remove balloons so that no two consecutive balloons have the same color. Return the minimum total time needed.\n\nConstraints: n == colors.length == neededTime.length, 1 <= n <= 10^5",
  tests=[(['"abaac"', "{1,2,3,4,5}"], "3"), (['"abc"', "{1,2,3}"], "0"), (['"aabaa"', "{1,2,3,4,1}"], "2")]),
S("k-th-symbol-in-grammar", "int kthGrammar(int n, int k)",
  desc="Row 1 is \"0\". Each next row is made by replacing every 0 in the previous row with \"01\" and every 1 with \"10\". Return the k-th (1-indexed) symbol in the n-th row.\n\nConstraints: 1 <= n <= 30, 1 <= k <= 2^(n-1)",
  tests=[(["1", "1"], "0"), (["2", "1"], "0"), (["2", "2"], "1"), (["4", "5"], "1")]),
]
