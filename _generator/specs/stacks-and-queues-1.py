from gen_lib import S
SPECS = [
S("valid-parentheses", "bool isValid(string s)",
  desc="Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input string is valid: open brackets are closed by the same type, in the correct order.\n\nConstraints: 1 <= s.length <= 10^4",
  tests=[(['"()"'], "true"), (['"()[]{}"'], "true"), (['"(]"'], "false"), (['"([)]"'], "false")]),
S("crawler-log-folder", "int minOperations(vector<string>& logs)",
  desc="A file system log: \"../\" moves to the parent folder (stays if already at main), \"./\" stays in the same folder, \"x/\" moves into child folder x. Starting in the main folder, return the minimum number of operations needed to return to the main folder after all the changes.\n\nConstraints: 1 <= logs.length <= 10^3",
  tests=[(['{"d1/","d2/","../","d21/","./"}'], "2"), (['{"d1/","d2/","./","d3/","../","d31/"}'], "3"), (['{"d1/","../","../","../"}'], "0")]),
S("baseball-game", "int calPoints(vector<string>& operations)",
  desc="Record scores: an integer adds that score; \"+\" adds the sum of the previous two scores; \"D\" adds double the previous score; \"C\" invalidates (removes) the previous score. Return the sum of all scores after applying all operations.\n\nConstraints: 1 <= operations.length <= 1000",
  tests=[(['{"5","2","C","D","+"}'], "30"), (['{"5","-2","4","C","D","9","+","+"}'], "27"), (['{"1","C"}'], "0")]),
S("make-the-string-great", "string makeGood(string s)",
  desc="A string is good if no two adjacent characters are the same letter in different cases (e.g. 'a' and 'A'). Repeatedly remove such adjacent pairs until the string is good, and return it (possibly empty).\n\nConstraints: 0 <= s.length <= 100",
  tests=[(['"leEeetcode"'], '"leetcode"'), (['"abBAcC"'], '""'), (['"s"'], '"s"')]),
S("clear-digits", "string clearDigits(string s)",
  desc="Repeatedly delete the first digit and the closest non-digit character to its left. Return the resulting string.\n\nConstraints: 1 <= s.length <= 100, s has lowercase letters and digits; every digit can be removed",
  tests=[(['"abc"'], '"abc"'), (['"cb34"'], '""'), (['"ab1c2d"'], '"d"')]),
S("minimum-string-length-after-removing-substrings", "int minLength(string s)",
  desc="You may repeatedly remove any occurrence of the substring \"AB\" or \"CD\" from s (the string closes up after removal). Return the minimum possible length of the resulting string.\n\nConstraints: 1 <= s.length <= 100, uppercase letters only",
  tests=[(['"ABFCACDB"'], "2"), (['"ACBBD"'], "5"), (['"CDAB"'], "0")]),
S("removing-stars-from-a-string", "string removeStars(string s)",
  desc="In one operation, choose a star in s and remove the closest non-star character to its left along with the star itself. Return the string after all stars are removed.\n\nConstraints: 1 <= s.length <= 10^5, letters and '*'; the operation is always possible",
  tests=[(['"leet**cod*e"'], '"lecoe"'), (['"erase*****"'], '""')]),
S("remove-outermost-parentheses", "string removeOuterParentheses(string s)",
  desc="A valid parentheses string is primitive if it cannot be split into two non-empty valid strings. Decompose s into primitives and remove the outermost parentheses of every primitive; return the result.\n\nConstraints: 1 <= s.length <= 10^5, s is a valid parentheses string",
  tests=[(['"(()())(())"'], '"()()()"'), (['"(()())(())(()(()))"'], '"()()()()(())"'), (['"()()"'], '""')]),
S("minimum-add-to-make-parentheses-valid", "int minAddToMakeValid(string s)",
  desc="Given a parentheses string s, in one move you can insert a parenthesis at any position. Return the minimum number of moves required to make s valid.\n\nConstraints: 1 <= s.length <= 1000",
  tests=[(['"())"'], "1"), (['"((("'], "3"), (['"()))(("'], "4")]),
S("minimum-remove-to-make-valid-parentheses", "string minRemoveToMakeValid(string s)",
  desc="Given a string of '(', ')' and lowercase letters, remove the minimum number of parentheses so that the result is a valid parentheses string, and return any valid result. (These tests use inputs with a unique answer.)\n\nConstraints: 1 <= s.length <= 10^5",
  tests=[(['"a)b(c)d"'], '"ab(c)d"'), (['"))(("'], '""'), (['"abc"'], '"abc"')]),
S("minimum-number-of-swaps-to-make-the-string-balanced", "int minSwaps(string s)",
  desc="s has even length n with n/2 '[' and n/2 ']'. You may swap any two characters any number of times. Return the minimum swaps to make s balanced.\n\nConstraints: n == s.length, 2 <= n <= 10^6, n is even",
  tests=[(['"][]["'], "1"), (['"]]][[["'], "2"), (['"[]"'], "0")]),
S("remove-all-adjacent-duplicates-in-string-ii", "string removeDuplicates(string s, int k)",
  desc="Repeatedly remove k adjacent equal letters from s (the left and right sides concatenate) until no longer possible. Return the final string.\n\nConstraints: 1 <= s.length <= 10^5, 2 <= k <= 10^4",
  tests=[(['"abcd"', "2"], '"abcd"'), (['"deeedbbcccbdaa"', "3"], '"aa"'), (['"pbbcggttciiippooaais"', "2"], '"ps"')]),
S("reverse-substrings-between-each-pair-of-parentheses", "string reverseParentheses(string s)",
  desc="Reverse the strings in each pair of matching parentheses, starting from the innermost one. The result must not contain any brackets.\n\nConstraints: 1 <= s.length <= 2000, brackets are balanced",
  tests=[(['"(abcd)"'], '"dcba"'), (['"(u(love)i)"'], '"iloveu"'), (['"(ed(et(oc))el)"'], '"leetcode"')]),
S("validate-stack-sequences", "bool validateStackSequences(vector<int>& pushed, vector<int>& popped)",
  desc="Given pushed and popped (distinct values), return true if this could have been the result of a sequence of push and pop operations on an initially empty stack.\n\nConstraints: 1 <= pushed.length <= 1000, popped is a permutation of pushed",
  tests=[(["{1,2,3,4,5}", "{4,5,3,2,1}"], "true"), (["{1,2,3,4,5}", "{4,3,5,1,2}"], "false")]),
S("simplify-path", "string simplifyPath(string path)",
  desc="Convert an absolute Unix-style path to its simplified canonical path: single '/' separators, no trailing '/', '.' is the current dir, '..' is the parent dir, and three or more periods are valid directory names.\n\nConstraints: 1 <= path.length <= 3000",
  tests=[(['"/home/"'], '"/home"'), (['"/../"'], '"/"'), (['"/home//foo/"'], '"/home/foo"'), (['"/.../a/../b/c/../d/./"'], '"/.../b/d"')]),
S("decode-string", "string decodeString(string s)",
  desc="Decode an encoded string of the form k[encoded_string], meaning encoded_string is repeated exactly k times. Nested encodings are allowed.\n\nConstraints: 1 <= s.length <= 30, 1 <= k <= 300",
  tests=[(['"3[a]2[bc]"'], '"aaabcbc"'), (['"3[a2[c]]"'], '"accaccacc"'), (['"2[abc]3[cd]ef"'], '"abcabccdcdcdef"')]),

S("implement-queue-using-stacks", cls=r'''class MyQueue {
public:
    MyQueue() {
    }

    void push(int x) {
        // TODO: push element x to the back of the queue
    }

    int pop() {
        // TODO: remove and return the element from the front of the queue
        return 0;
    }

    int peek() {
        // TODO: return the front element
        return 0;
    }

    bool empty() {
        // TODO: return whether the queue is empty
        return true;
    }
};''', main=r'''    MyQueue q;
    q.push(1);
    q.push(2);
    check<int>(1, q.peek(), 1);
    check<int>(2, q.pop(), 1);
    check<bool>(3, q.empty(), false);
    q.push(3);
    check<int>(4, q.pop(), 2);
    check<int>(5, q.pop(), 3);
    check<bool>(6, q.empty(), true);''',
  desc="Implement a FIFO queue using only two stacks. MyQueue: push(x) pushes to the back, pop() removes and returns the front, peek() returns the front, empty() returns whether the queue is empty. Only standard stack operations are allowed.\n\nConstraints: 1 <= x <= 9, at most 100 calls; pop/peek are valid."),
S("implement-stack-using-queues", cls=r'''class MyStack {
public:
    MyStack() {
    }

    void push(int x) {
        // TODO: push element x onto the stack
    }

    int pop() {
        // TODO: remove and return the top element
        return 0;
    }

    int top() {
        // TODO: return the top element
        return 0;
    }

    bool empty() {
        // TODO: return whether the stack is empty
        return true;
    }
};''', main=r'''    MyStack st;
    st.push(1);
    st.push(2);
    check<int>(1, st.top(), 2);
    check<int>(2, st.pop(), 2);
    check<bool>(3, st.empty(), false);
    st.push(3);
    check<int>(4, st.pop(), 3);
    check<int>(5, st.pop(), 1);
    check<bool>(6, st.empty(), true);''',
  desc="Implement a LIFO stack using only queues. MyStack: push(x), pop(), top(), empty().\n\nConstraints: 1 <= x <= 9, at most 100 calls; pop/top are valid."),
S("min-stack", cls=r'''class MinStack {
public:
    MinStack() {
    }

    void push(int val) {
        // TODO: push val onto the stack
    }

    void pop() {
        // TODO: remove the top element
    }

    int top() {
        // TODO: return the top element
        return 0;
    }

    int getMin() {
        // TODO: return the minimum element in the stack in O(1)
        return 0;
    }
};''', main=r'''    MinStack ms;
    ms.push(-2);
    ms.push(0);
    ms.push(-3);
    check<int>(1, ms.getMin(), -3);
    ms.pop();
    check<int>(2, ms.top(), 0);
    check<int>(3, ms.getMin(), -2);
    ms.push(-5);
    check<int>(4, ms.getMin(), -5);
    ms.pop();
    check<int>(5, ms.getMin(), -2);''',
  desc="Design a stack supporting push, pop, top and retrieving the minimum element, each in O(1) time.\n\nConstraints: -2^31 <= val <= 2^31 - 1, pop/top/getMin are called on non-empty stacks."),
S("maximum-frequency-stack", cls=r'''class FreqStack {
public:
    FreqStack() {
    }

    void push(int val) {
        // TODO: push val onto the stack
    }

    int pop() {
        // TODO: remove and return the most frequent element (ties: closest to the top)
        return 0;
    }
};''', main=r'''    FreqStack fs;
    for (int v : {5, 7, 5, 7, 4, 5}) fs.push(v);
    check<int>(1, fs.pop(), 5);
    check<int>(2, fs.pop(), 7);
    check<int>(3, fs.pop(), 5);
    check<int>(4, fs.pop(), 4);''',
  desc="Design a stack-like structure: push(val) pushes an integer, pop() removes and returns the most frequent element; if there is a tie, the element closest to the top of the stack is removed and returned.\n\nConstraints: 0 <= val <= 10^9, at most 2*10^4 calls, pop is called on a non-empty stack."),

S("evaluate-reverse-polish-notation", "int evalRPN(vector<string>& tokens)",
  desc="Evaluate an arithmetic expression in Reverse Polish Notation with operators +, -, *, /. Division truncates toward zero. No division by zero; the answer fits in a 32-bit integer.\n\nConstraints: 1 <= tokens.length <= 10^4",
  tests=[(['{"2","1","+","3","*"}'], "9"), (['{"4","13","5","/","+"}'], "6"), (['{"10","6","9","3","+","-11","*","/","*","17","+","5","+"}'], "22")]),
S("basic-calculator-ii", "int calculate(string s)",
  desc="Evaluate a string expression containing non-negative integers, '+', '-', '*', '/' and spaces. Integer division truncates toward zero. No parentheses.\n\nConstraints: 1 <= s.length <= 3*10^5, the expression is valid, result fits in 32-bit int",
  tests=[(['"3+2*2"'], "7"), (['" 3/2 "'], "1"), (['" 3+5 / 2 "'], "5")]),
S("parsing-a-boolean-expression", "bool parseBoolExpr(string expression)",
  desc="Evaluate a boolean expression: 't', 'f', '!(expr)', '&(expr1,expr2,...)' (logical AND), '|(expr1,expr2,...)' (logical OR).\n\nConstraints: 1 <= expression.length <= 2*10^4, the expression is valid",
  tests=[(['"&(|(f))"'], "false"), (['"|(f,f,f,t)"'], "true"), (['"!(&(f,t))"'], "true")]),
S("number-of-atoms", "string countOfAtoms(string formula)",
  desc="Given a chemical formula (atoms start with an uppercase letter followed by lowercase letters, optional counts, parentheses with optional multipliers), return the count of each atom: elements sorted alphabetically, each followed by its count if greater than 1.\n\nConstraints: 1 <= formula.length <= 1000",
  tests=[(['"H2O"'], '"H2O"'), (['"Mg(OH)2"'], '"H2MgO2"'), (['"K4(ON(SO3)2)2"'], '"K4N2O14S4"')]),

S("next-greater-element-i", "vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2)",
  desc="nums1 is a subset of nums2 (distinct values). For each nums1[i], find its position in nums2 and return the next greater element to its right in nums2, or -1 if none.\n\nConstraints: 1 <= nums1.length <= nums2.length <= 1000",
  tests=[(["{4,1,2}", "{1,3,4,2}"], "{-1,3,-1}"), (["{2,4}", "{1,2,3,4}"], "{3,-1}")]),
S("final-prices-with-a-special-discount-in-a-shop", "vector<int> finalPrices(vector<int>& prices)",
  desc="For item i, you receive a discount equal to prices[j] where j is the smallest index > i with prices[j] <= prices[i] (no discount if none). Return the final price of every item.\n\nConstraints: 1 <= prices.length <= 500",
  tests=[(["{8,4,6,2,3}"], "{4,2,4,2,3}"), (["{1,2,3,4,5}"], "{1,2,3,4,5}"), (["{10,1,1,6}"], "{9,0,1,6}")]),
S("next-greater-element-ii", "vector<int> nextGreaterElements(vector<int>& nums)",
  desc="Given a circular integer array, return the next greater number for every element (searching circularly), or -1 if it does not exist.\n\nConstraints: 1 <= nums.length <= 10^4",
  tests=[(["{1,2,1}"], "{2,-1,2}"), (["{1,2,3,4,3}"], "{2,3,4,-1,4}")]),
S("daily-temperatures", "vector<int> dailyTemperatures(vector<int>& temperatures)",
  desc="Return an array answer where answer[i] is the number of days after day i until a warmer temperature; 0 if there is none.\n\nConstraints: 1 <= temperatures.length <= 10^5, 30 <= temperatures[i] <= 100",
  tests=[(["{73,74,75,71,69,72,76,73}"], "{1,1,4,2,1,1,0,0}"), (["{30,40,50,60}"], "{1,1,1,0}"), (["{30,60,90}"], "{1,1,0}")]),
S("online-stock-span", cls=r'''class StockSpanner {
public:
    StockSpanner() {
    }

    int next(int price) {
        // TODO: return the span of today's price (max consecutive days, ending today, with price <= today's)
        return 0;
    }
};''', main=r'''    StockSpanner s;
    int prices[] = {100, 80, 60, 70, 60, 75, 85};
    int expected[] = {1, 1, 1, 2, 1, 4, 6};
    for (int i = 0; i < 7; ++i) check<int>(i + 1, s.next(prices[i]), expected[i]);''',
  desc="Design StockSpanner: next(price) returns the span of the stock's price for the current day, i.e. the maximum number of consecutive days (starting from today and going backward) for which the price was less than or equal to today's price.\n\nConstraints: 1 <= price <= 10^5, at most 10^4 calls."),
S("car-fleet", "int carFleet(int target, vector<int>& position, vector<int>& speed)",
  desc="Cars at given positions travel toward target at given speeds; a car cannot pass another, it joins it forming a fleet moving at the slower speed. Return the number of car fleets that arrive at the destination.\n\nConstraints: n == position.length == speed.length, 1 <= n <= 10^5, positions are unique",
  tests=[(["12", "{10,8,0,5,3}", "{2,4,1,1,3}"], "3"), (["10", "{3}", "{3}"], "1"), (["100", "{0,2,4}", "{4,2,1}"], "1")]),
S("asteroid-collision", "vector<int> asteroidCollision(vector<int>& asteroids)",
  desc="Each asteroid's absolute value is its size and sign its direction (positive = right, negative = left). When two collide the smaller one explodes; equal sizes both explode. Return the state of the asteroids after all collisions.\n\nConstraints: 2 <= asteroids.length <= 10^4, asteroids[i] != 0",
  tests=[(["{5,10,-5}"], "{5,10}"), (["{8,-8}"], "{}"), (["{10,2,-5}"], "{10}"), (["{-2,-1,1,2}"], "{-2,-1,1,2}")]),
S("remove-k-digits", "string removeKdigits(string num, int k)",
  desc="Given a non-negative integer num as a string, remove k digits so that the new number is the smallest possible. The result must not contain leading zeros (return \"0\" if empty).\n\nConstraints: 1 <= k <= num.length <= 10^5",
  tests=[(['"1432219"', "3"], '"1219"'), (['"10200"', "1"], '"200"'), (['"10"', "2"], '"0"')]),
S("132-pattern", "bool find132pattern(vector<int>& nums)",
  desc="Return true if there exist indices i < j < k with nums[i] < nums[k] < nums[j] (a 132 pattern).\n\nConstraints: 1 <= nums.length <= 2*10^5",
  tests=[(["{1,2,3,4}"], "false"), (["{3,1,4,2}"], "true"), (["{-1,3,2,0}"], "true")]),
S("maximum-width-ramp", "int maxWidthRamp(vector<int>& nums)",
  desc="A ramp is a pair (i, j) with i < j and nums[i] <= nums[j]; its width is j - i. Return the maximum width of a ramp, or 0 if none exists.\n\nConstraints: 2 <= nums.length <= 5*10^4",
  tests=[(["{6,0,8,2,1,5}"], "4"), (["{9,8,1,0,1,9,4,0,4,1}"], "7"), (["{3,2,1}"], "0")]),
S("sum-of-subarray-minimums", "int sumSubarrayMins(vector<int>& arr)",
  desc="Return the sum of min(b) over every contiguous subarray b of arr, modulo 10^9 + 7.\n\nConstraints: 1 <= arr.length <= 3*10^4, 1 <= arr[i] <= 3*10^4",
  tests=[(["{3,1,2,4}"], "17"), (["{11,81,94,43,3}"], "444")]),
S("sum-of-subarray-ranges", "long long subArrayRanges(vector<int>& nums)",
  desc="The range of a subarray is its largest minus its smallest element. Return the sum of all subarray ranges of nums.\n\nConstraints: 1 <= nums.length <= 1000, -10^9 <= nums[i] <= 10^9",
  tests=[(["{1,2,3}"], "4"), (["{1,3,3}"], "4"), (["{4,-2,-3,4,1}"], "59")]),
S("maximum-subarray-min-product", "int maxSumMinProduct(vector<int>& nums)",
  desc="The min-product of an array is its minimum value times its sum. Return the maximum min-product of any non-empty subarray of nums, modulo 10^9 + 7 (maximize before taking the modulo).\n\nConstraints: 1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^7",
  tests=[(["{1,2,3,2}"], "14"), (["{2,3,3,1,2}"], "18"), (["{3,1,5,6,4,2}"], "60")]),
S("robot-collisions", "vector<int> survivedRobotsHealths(vector<int>& positions, vector<int>& healths, string directions)",
  desc="Robots have unique positions, healths and directions ('L' or 'R'), all moving at the same speed. When two robots collide, the one with lower health is removed and the other loses 1 health; if equal both are removed. Return the healths of the surviving robots in their original input order (empty if none).\n\nConstraints: 1 <= n <= 10^5",
  tests=[(["{5,4,3,2,1}", "{2,17,9,15,10}", '"RRRRR"'], "{2,17,9,15,10}"), (["{3,5,2,6}", "{10,10,15,12}", '"RLRL"'], "{14}"), (["{1,2,5,6}", "{10,10,11,11}", '"RLRL"'], "{}")]),
S("number-of-visible-people-in-a-queue", "vector<int> canSeePersonsCount(vector<int>& heights)",
  desc="People stand in a queue with distinct heights. Person i can see person j > i if everyone between them is shorter than both. Return, for each person, how many people to their right they can see.\n\nConstraints: 1 <= heights.length <= 10^5, heights are distinct",
  tests=[(["{10,6,8,5,11,9}"], "{3,1,2,1,1,0}"), (["{5,1,2,3,10}"], "{4,1,1,1,0}")]),
S("largest-rectangle-in-histogram", "int largestRectangleArea(vector<int>& heights)",
  desc="Given bar heights of a histogram where each bar has width 1, return the area of the largest rectangle in the histogram.\n\nConstraints: 1 <= heights.length <= 10^5, 0 <= heights[i] <= 10^4",
  tests=[(["{2,1,5,6,2,3}"], "10"), (["{2,4}"], "4"), (["{1,1}"], "2")]),
S("maximal-rectangle", "int maximalRectangle(vector<vector<char>>& matrix)",
  desc="Given a rows x cols binary matrix of '0' and '1' characters, find the largest rectangle containing only '1's and return its area.\n\nConstraints: 1 <= rows, cols <= 200",
  tests=[(["{{'1','0','1','0','0'},{'1','0','1','1','1'},{'1','1','1','1','1'},{'1','0','0','1','0'}}"], "6"), (["{{'0'}}"], "0"), (["{{'1'}}"], "1")]),
]
