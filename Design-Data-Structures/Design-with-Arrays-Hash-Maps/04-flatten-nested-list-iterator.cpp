/*
 * Flatten Nested List Iterator
 * https://leetcode.com/problems/flatten-nested-list-iterator/
 * Topic: Design Data Structures  >  Pattern: Design with Arrays & Hash Maps
 *
 * Problem:
 *   You are given a nested list of integers nestedList; each element is an integer or a list
 *   of integers/lists. Implement an iterator that flattens it:
 *   NestedIterator(vector<NestedInteger>& nestedList), int next() returns the next integer,
 *   bool hasNext() tells whether integers remain. (NestedInteger is provided by LeetCode with
 *   isInteger(), getInteger(), getList(); a concrete version is included here for local
 *   testing.)
 *
 * Examples:
 *   See the test cases in main() below.
 */

#include <bits/stdc++.h>
using namespace std;

// This is the interface that allows for creating nested lists (provided by LeetCode).
// Concrete local version so the tests can run.
class NestedInteger {
    bool isInt_ = false;
    int val_ = 0;
    vector<NestedInteger> list_;
public:
    NestedInteger() {}
    NestedInteger(int v) : isInt_(true), val_(v) {}
    NestedInteger(vector<NestedInteger> l) : isInt_(false), list_(std::move(l)) {}
    // Return true if this NestedInteger holds a single integer, rather than a nested list.
    bool isInteger() const { return isInt_; }
    // Return the single integer that this NestedInteger holds, if it holds a single integer.
    int getInteger() const { return val_; }
    // Return the nested list that this NestedInteger holds, if it holds a nested list.
    const vector<NestedInteger>& getList() const { return list_; }
};

class NestedIterator {
public:
    NestedIterator(vector<NestedInteger>& nestedList) {
        // TODO: write your logic here
    }

    int next() {
        return 0;
    }

    bool hasNext() {
        return false;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    using NI = NestedInteger;
    auto drain = [](vector<NestedInteger> in) {
        NestedIterator it(in);
        vector<int> out;
        int guard = 0;
        while (it.hasNext() && guard++ < 10000) out.push_back(it.next());
        return out;
    };
    int t = 0;
    // [[1,1],2,[1,1]]
    check<vector<int>>(++t, drain({NI(vector<NI>{NI(1), NI(1)}), NI(2), NI(vector<NI>{NI(1), NI(1)})}), {1,1,2,1,1});
    // [1,[4,[6]]]
    check<vector<int>>(++t, drain({NI(1), NI(vector<NI>{NI(4), NI(vector<NI>{NI(6)})})}), {1,4,6});
    // [[],[[]],5]
    check<vector<int>>(++t, drain({NI(vector<NI>{}), NI(vector<NI>{NI(vector<NI>{})}), NI(5)}), {5});
    summary();
    return 0;
}
