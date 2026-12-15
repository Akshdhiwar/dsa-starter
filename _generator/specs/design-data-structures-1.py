from gen_lib import S

def D(slug, desc, cls, main):
    return S(slug, desc=desc, cls=cls, main=main)

SPECS = [
D("design-hashset",
  "Design a HashSet without using any built-in hash table libraries. Implement MyHashSet: void add(int key), void remove(int key), bool contains(int key).\n\nConstraints: 0 <= key <= 10^6, at most 10^4 calls.",
  r'''class MyHashSet {
public:
    MyHashSet() {
        // TODO: write your logic here
    }

    void add(int key) {
    }

    void remove(int key) {
    }

    bool contains(int key) {
        return false;
    }
};
''',
  r'''    int t = 0;
    MyHashSet s;
    s.add(1);
    s.add(2);
    check<bool>(++t, s.contains(1), true);
    check<bool>(++t, s.contains(3), false);
    s.add(2);
    check<bool>(++t, s.contains(2), true);
    s.remove(2);
    check<bool>(++t, s.contains(2), false);
    s.add(1000000);
    check<bool>(++t, s.contains(1000000), true);'''),
D("design-hashmap",
  "Design a HashMap without using any built-in hash table libraries. Implement MyHashMap: void put(int key, int value) (insert or update), int get(int key) (value or -1 if absent), void remove(int key).\n\nConstraints: 0 <= key, value <= 10^6, at most 10^4 calls.",
  r'''class MyHashMap {
public:
    MyHashMap() {
        // TODO: write your logic here
    }

    void put(int key, int value) {
    }

    int get(int key) {
        return 0;
    }

    void remove(int key) {
    }
};
''',
  r'''    int t = 0;
    MyHashMap m;
    m.put(1, 1);
    m.put(2, 2);
    check<int>(++t, m.get(1), 1);
    check<int>(++t, m.get(3), -1);
    m.put(2, 1);
    check<int>(++t, m.get(2), 1);
    m.remove(2);
    check<int>(++t, m.get(2), -1);'''),
D("design-parking-system",
  "Design a parking system with three kinds of slots: big (1), medium (2), small (3). ParkingSystem(int big, int medium, int small) sets the slot counts. bool addCar(int carType) parks a car of that type if a slot is free and returns true, else returns false.\n\nConstraints: 0 <= big, medium, small <= 1000, carType in {1,2,3}, at most 1000 calls.",
  r'''class ParkingSystem {
public:
    ParkingSystem(int big, int medium, int small) {
        // TODO: write your logic here
    }

    bool addCar(int carType) {
        return false;
    }
};
''',
  r'''    int t = 0;
    ParkingSystem p(1, 1, 0);
    check<bool>(++t, p.addCar(1), true);
    check<bool>(++t, p.addCar(2), true);
    check<bool>(++t, p.addCar(3), false);
    check<bool>(++t, p.addCar(1), false);'''),
D("flatten-nested-list-iterator",
  "You are given a nested list of integers nestedList; each element is an integer or a list of integers/lists. Implement an iterator that flattens it: NestedIterator(vector<NestedInteger>& nestedList), int next() returns the next integer, bool hasNext() tells whether integers remain.\n\n(NestedInteger is provided by LeetCode with isInteger(), getInteger(), getList(); a concrete version is included here for local testing.)",
  r'''// This is the interface that allows for creating nested lists (provided by LeetCode).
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
''',
  r'''    using NI = NestedInteger;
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
    check<vector<int>>(++t, drain({NI(vector<NI>{}), NI(vector<NI>{NI(vector<NI>{})}), NI(5)}), {5});'''),
D("encode-and-decode-tinyurl",
  "Design encode/decode for TinyURL. string encode(string longUrl) returns a short URL; string decode(string shortUrl) returns the original long URL. decode(encode(url)) must equal url; the algorithm is up to you.\n\nConstraints: 1 <= url.length <= 10^4, url is a valid URL.",
  r'''class Solution {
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
''',
  r'''    Solution sol;
    int t = 0;
    string u1 = "https://leetcode.com/problems/design-tinyurl";
    string u2 = "https://example.com/a/very/long/path?x=1&y=2";
    string s1 = sol.encode(u1), s2 = sol.encode(u2);
    check<string>(++t, sol.decode(s1), u1);
    check<string>(++t, sol.decode(s2), u2);
    check<bool>(++t, s1 != s2, true);  // different urls get different short urls
    check<string>(++t, sol.decode(sol.encode(u1)), u1);  // re-encoding still decodes correctly'''),
D("insert-delete-getrandom-o1",
  "Implement RandomizedSet: bool insert(int val) inserts val if absent (true if inserted); bool remove(int val) removes val if present (true if removed); int getRandom() returns a random element, each element with equal probability. Each function must run in average O(1).\n\nConstraints: -2^31 <= val <= 2^31 - 1, getRandom is called only when the set is non-empty.",
  r'''class RandomizedSet {
public:
    RandomizedSet() {
        // TODO: write your logic here
    }

    bool insert(int val) {
        return false;
    }

    bool remove(int val) {
        return false;
    }

    int getRandom() {
        return 0;
    }
};
''',
  r'''    int t = 0;
    RandomizedSet rs;
    check<bool>(++t, rs.insert(1), true);
    check<bool>(++t, rs.remove(2), false);
    check<bool>(++t, rs.insert(2), true);
    { int r = rs.getRandom(); check<bool>(++t, r == 1 || r == 2, true); }
    check<bool>(++t, rs.remove(1), true);
    check<bool>(++t, rs.insert(2), false);
    check<int>(++t, rs.getRandom(), 2);
    // all elements should eventually be returned
    RandomizedSet r2;
    r2.insert(10); r2.insert(20); r2.insert(30);
    set<int> seen;
    for (int i = 0; i < 500; ++i) seen.insert(r2.getRandom());
    check<set<int>>(++t, seen, {10, 20, 30});'''),
D("design-underground-system",
  "Implement UndergroundSystem: void checkIn(int id, string stationName, int t), void checkOut(int id, string stationName, int t), double getAverageTime(string startStation, string endStation) which returns the average travel time of all completed trips directly from startStation to endStation. A customer can be checked in at one place at a time.\n\nConstraints: 1 <= id, t <= 10^6, at most 2*10^4 calls, answers within 1e-5 accepted.",
  r'''class UndergroundSystem {
public:
    UndergroundSystem() {
        // TODO: write your logic here
    }

    void checkIn(int id, string stationName, int t) {
    }

    void checkOut(int id, string stationName, int t) {
    }

    double getAverageTime(string startStation, string endStation) {
        return 0.0;
    }
};
''',
  r'''    int t = 0;
    UndergroundSystem u;
    u.checkIn(45, "Leyton", 3);
    u.checkIn(32, "Paradise", 8);
    u.checkIn(27, "Leyton", 10);
    u.checkOut(45, "Waterloo", 15);
    u.checkOut(27, "Waterloo", 20);
    u.checkOut(32, "Cambridge", 22);
    check<double>(++t, u.getAverageTime("Paradise", "Cambridge"), 14.0);
    check<double>(++t, u.getAverageTime("Leyton", "Waterloo"), 11.0);
    u.checkIn(10, "Leyton", 24);
    check<double>(++t, u.getAverageTime("Leyton", "Waterloo"), 11.0);
    u.checkOut(10, "Waterloo", 38);
    check<double>(++t, u.getAverageTime("Leyton", "Waterloo"), 12.0);'''),
D("design-a-food-rating-system",
  "Design FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings), void changeRating(string food, int newRating), and string highestRated(string cuisine) which returns the highest-rated food of that cuisine; ties are broken by the lexicographically smaller name.\n\nConstraints: 1 <= n <= 2*10^4, food names are distinct, at most 2*10^4 calls.",
  r'''class FoodRatings {
public:
    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        // TODO: write your logic here
    }

    void changeRating(string food, int newRating) {
    }

    string highestRated(string cuisine) {
        return "";
    }
};
''',
  r'''    int t = 0;
    vector<string> foods = {"kimchi", "miso", "sushi", "moussaka", "ramen", "bulgogi"};
    vector<string> cuisines = {"korean", "japanese", "japanese", "greek", "japanese", "korean"};
    vector<int> ratings = {9, 12, 8, 15, 14, 11};
    FoodRatings f(foods, cuisines, ratings);
    check<string>(++t, f.highestRated("korean"), "bulgogi");
    check<string>(++t, f.highestRated("japanese"), "ramen");
    f.changeRating("sushi", 16);
    check<string>(++t, f.highestRated("japanese"), "sushi");
    f.changeRating("ramen", 16);
    check<string>(++t, f.highestRated("japanese"), "ramen");'''),
D("detect-squares",
  "Implement DetectSquares: void add(vector<int> point) adds a point [x, y] (duplicates allowed and counted separately); int count(vector<int> point) counts the ways to choose three stored points that, together with the query point, form an axis-aligned square with positive area.\n\nConstraints: point.length == 2, 0 <= x, y <= 1000, at most 3000 calls.",
  r'''class DetectSquares {
public:
    DetectSquares() {
        // TODO: write your logic here
    }

    void add(vector<int> point) {
    }

    int count(vector<int> point) {
        return 0;
    }
};
''',
  r'''    int t = 0;
    DetectSquares d;
    d.add({3, 10});
    d.add({11, 2});
    d.add({3, 2});
    check<int>(++t, d.count({11, 10}), 1);
    check<int>(++t, d.count({14, 8}), 0);
    d.add({11, 2});  // duplicate point
    check<int>(++t, d.count({11, 10}), 2);'''),
D("design-linked-list",
  "Design a singly or doubly linked list. MyLinkedList(); int get(int index) returns the value at index or -1 if invalid; void addAtHead(int val); void addAtTail(int val); void addAtIndex(int index, int val) inserts before the index-th node (appends if index == length, ignored if index > length); void deleteAtIndex(int index) deletes if valid.\n\nConstraints: 0 <= index, val <= 1000, at most 2000 calls.",
  r'''class MyLinkedList {
public:
    MyLinkedList() {
        // TODO: write your logic here
    }

    int get(int index) {
        return 0;
    }

    void addAtHead(int val) {
    }

    void addAtTail(int val) {
    }

    void addAtIndex(int index, int val) {
    }

    void deleteAtIndex(int index) {
    }
};
''',
  r'''    int t = 0;
    MyLinkedList l;
    l.addAtHead(1);
    l.addAtTail(3);
    l.addAtIndex(1, 2);  // 1 -> 2 -> 3
    check<int>(++t, l.get(1), 2);
    l.deleteAtIndex(1);  // 1 -> 3
    check<int>(++t, l.get(1), 3);
    check<int>(++t, l.get(5), -1);
    l.addAtIndex(5, 9);  // invalid, ignored
    l.addAtIndex(2, 4);  // append: 1 -> 3 -> 4
    check<int>(++t, l.get(2), 4);
    l.addAtHead(0);      // 0 -> 1 -> 3 -> 4
    check<int>(++t, l.get(0), 0);
    check<int>(++t, l.get(3), 4);'''),
D("design-browser-history",
  "Implement BrowserHistory(string homepage), void visit(string url) (visits url from the current page and clears forward history), string back(int steps) (move back at most steps, return the current url), string forward(int steps) (move forward at most steps, return the current url).\n\nConstraints: 1 <= steps <= 100, at most 5000 calls.",
  r'''class BrowserHistory {
public:
    BrowserHistory(string homepage) {
        // TODO: write your logic here
    }

    void visit(string url) {
    }

    string back(int steps) {
        return "";
    }

    string forward(int steps) {
        return "";
    }
};
''',
  r'''    int t = 0;
    BrowserHistory b("leetcode.com");
    b.visit("google.com");
    b.visit("facebook.com");
    b.visit("youtube.com");
    check<string>(++t, b.back(1), "facebook.com");
    check<string>(++t, b.back(1), "google.com");
    check<string>(++t, b.forward(1), "facebook.com");
    b.visit("linkedin.com");
    check<string>(++t, b.forward(2), "linkedin.com");
    check<string>(++t, b.back(2), "google.com");
    check<string>(++t, b.back(7), "leetcode.com");'''),
D("design-circular-queue",
  "Design a circular queue of fixed capacity k: MyCircularQueue(int k); bool enQueue(int value); bool deQueue(); int Front() (-1 if empty); int Rear() (-1 if empty); bool isEmpty(); bool isFull().\n\nConstraints: 1 <= k <= 1000, 0 <= value <= 1000, at most 3000 calls.",
  r'''class MyCircularQueue {
public:
    MyCircularQueue(int k) {
        // TODO: write your logic here
    }

    bool enQueue(int value) {
        return false;
    }

    bool deQueue() {
        return false;
    }

    int Front() {
        return 0;
    }

    int Rear() {
        return 0;
    }

    bool isEmpty() {
        return false;
    }

    bool isFull() {
        return false;
    }
};
''',
  r'''    int t = 0;
    MyCircularQueue q(3);
    check<bool>(++t, q.isEmpty(), true);
    check<int>(++t, q.Front(), -1);
    check<bool>(++t, q.enQueue(1), true);
    check<bool>(++t, q.enQueue(2), true);
    check<bool>(++t, q.enQueue(3), true);
    check<bool>(++t, q.enQueue(4), false);
    check<int>(++t, q.Rear(), 3);
    check<bool>(++t, q.isFull(), true);
    check<bool>(++t, q.deQueue(), true);
    check<bool>(++t, q.enQueue(4), true);
    check<int>(++t, q.Rear(), 4);
    check<int>(++t, q.Front(), 2);'''),
D("operations-on-tree",
  "You are given a tree with n nodes (parent[0] == -1, node 0 is the root). Implement LockingTree(vector<int>& parent): bool lock(int num, int user) locks an unlocked node for user; bool unlock(int num, int user) unlocks only if locked by the same user; bool upgrade(int num, int user) locks num for user and unlocks all its descendants only if num is unlocked, has at least one locked descendant, and has no locked ancestors.\n\nConstraints: n == parent.length, 2 <= n <= 2000, 1 <= user <= 10^4, at most 2000 calls.",
  r'''class LockingTree {
public:
    LockingTree(vector<int>& parent) {
        // TODO: write your logic here
    }

    bool lock(int num, int user) {
        return false;
    }

    bool unlock(int num, int user) {
        return false;
    }

    bool upgrade(int num, int user) {
        return false;
    }
};
''',
  r'''    int t = 0;
    vector<int> parent = {-1, 0, 0, 1, 1, 2, 2};
    LockingTree lt(parent);
    check<bool>(++t, lt.lock(2, 2), true);
    check<bool>(++t, lt.unlock(2, 3), false);
    check<bool>(++t, lt.unlock(2, 2), true);
    check<bool>(++t, lt.lock(4, 5), true);
    check<bool>(++t, lt.upgrade(0, 1), true);
    check<bool>(++t, lt.lock(0, 1), false);'''),
D("design-twitter",
  "Design a simplified Twitter: Twitter(); void postTweet(int userId, int tweetId); vector<int> getNewsFeed(int userId) returns the 10 most recent tweet ids in the user's feed (own + followees), most recent first; void follow(int followerId, int followeeId); void unfollow(int followerId, int followeeId).\n\nConstraints: 1 <= userId, followerId, followeeId <= 500, 0 <= tweetId <= 10^4, all tweetIds unique, at most 3*10^4 calls.",
  r'''class Twitter {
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
''',
  r'''    int t = 0;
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
    check<vector<int>>(++t, tw2.getNewsFeed(1), {12,11,10,9,8,7,6,5,4,3});'''),
D("lru-cache",
  "Design a Least Recently Used cache: LRUCache(int capacity); int get(int key) returns the value or -1 and marks the key as recently used; void put(int key, int value) inserts/updates and, when over capacity, evicts the least recently used key. get and put must run in O(1) average time.\n\nConstraints: 1 <= capacity <= 3000, 0 <= key <= 10^4, 0 <= value <= 10^5, at most 2*10^5 calls.",
  r'''class LRUCache {
public:
    LRUCache(int capacity) {
        // TODO: write your logic here
    }

    int get(int key) {
        return 0;
    }

    void put(int key, int value) {
    }
};
''',
  r'''    int t = 0;
    LRUCache c(2);
    c.put(1, 1);
    c.put(2, 2);
    check<int>(++t, c.get(1), 1);
    c.put(3, 3);  // evicts key 2
    check<int>(++t, c.get(2), -1);
    c.put(4, 4);  // evicts key 1
    check<int>(++t, c.get(1), -1);
    check<int>(++t, c.get(3), 3);
    check<int>(++t, c.get(4), 4);'''),
D("lfu-cache",
  "Design a Least Frequently Used cache: LFUCache(int capacity); int get(int key) returns the value or -1; void put(int key, int value) inserts/updates, and when over capacity evicts the least frequently used key (ties broken by least recently used). Using a key via get or put increments its use counter. get and put must run in O(1) average time.\n\nConstraints: 1 <= capacity <= 10^4, 0 <= key <= 10^5, 0 <= value <= 10^9, at most 2*10^5 calls.",
  r'''class LFUCache {
public:
    LFUCache(int capacity) {
        // TODO: write your logic here
    }

    int get(int key) {
        return 0;
    }

    void put(int key, int value) {
    }
};
''',
  r'''    int t = 0;
    LFUCache c(2);
    c.put(1, 1);
    c.put(2, 2);
    check<int>(++t, c.get(1), 1);
    c.put(3, 3);  // evicts key 2
    check<int>(++t, c.get(2), -1);
    check<int>(++t, c.get(3), 3);
    c.put(4, 4);  // evicts key 1 (tie on frequency, LRU)
    check<int>(++t, c.get(1), -1);
    check<int>(++t, c.get(3), 3);
    check<int>(++t, c.get(4), 4);'''),
]
