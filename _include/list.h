// buildList / listToVec. Include after ListNode is defined.
#pragma once
#include <bits/stdc++.h>
using namespace std;

#include "harness.h"

ListNode* buildList(const vector<int>& a) {
    ListNode dummy; ListNode* t = &dummy;
    for (int x : a) { t->next = new ListNode(x); t = t->next; }
    return dummy.next;
}
vector<int> listToVec(ListNode* h) { vector<int> r; for (; h; h = h->next) r.push_back(h->val); return r; }
inline void check(int id, ListNode* got, ListNode* expected, bool unordered = false) {
    check(id, listToVec(got), listToVec(expected), false);
}
