from gen_lib import S
SPECS = [
S("merge-intervals", "vector<vector<int>> merge(vector<vector<int>>& intervals)",
  desc="Given an array of intervals where intervals[i] = [start_i, end_i], merge all overlapping intervals and return an array of the non-overlapping intervals that cover all the intervals in the input.\n\nConstraints: 1 <= intervals.length <= 10^4, 0 <= start_i <= end_i <= 10^4",
  unordered=True,
  tests=[(["{{1,3},{2,6},{8,10},{15,18}}"], "{{1,6},{8,10},{15,18}}"), (["{{1,4},{4,5}}"], "{{1,5}}")]),
S("insert-interval", "vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval)",
  desc="You are given a sorted array of non-overlapping intervals and a newInterval. Insert newInterval so that the array stays sorted and non-overlapping, merging overlaps if necessary, and return the result.\n\nConstraints: 0 <= intervals.length <= 10^4, 0 <= start_i <= end_i <= 10^5, intervals sorted by start_i ascending",
  tests=[(["{{1,3},{6,9}}", "{2,5}"], "{{1,5},{6,9}}"), (["{{1,2},{3,5},{6,7},{8,10},{12,16}}", "{4,8}"], "{{1,2},{3,10},{12,16}}"), (["{}", "{5,7}"], "{{5,7}}")]),
S("remove-covered-intervals", "int removeCoveredIntervals(vector<vector<int>>& intervals)",
  desc="Given an array of intervals [l, r), remove all intervals that are covered by another interval in the list (interval [a,b) is covered by [c,d) if c <= a and b <= d). Return the number of remaining intervals.\n\nConstraints: 1 <= intervals.length <= 1000, 0 <= l_i < r_i <= 10^5, all intervals are unique",
  tests=[(["{{1,4},{3,6},{2,8}}"], "2"), (["{{1,4},{2,3}}"], "1")]),
S("interval-list-intersections", "vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList)",
  desc="Two lists of closed intervals, each pairwise disjoint and sorted, are given. Return the intersection of these two interval lists.\n\nConstraints: 0 <= firstList.length, secondList.length <= 1000, 0 <= start_i < end_i <= 10^9, endi < start_{i+1}",
  tests=[(["{{0,2},{5,10},{13,23},{24,25}}", "{{1,5},{8,12},{15,24},{25,26}}"], "{{1,2},{5,5},{8,10},{15,23},{24,24},{25,25}}"), (["{{1,3},{5,9}}", "{}"], "{}")]),

S("non-overlapping-intervals", "int eraseOverlapIntervals(vector<vector<int>>& intervals)",
  desc="Given an array of intervals, return the minimum number of intervals you need to remove to make the rest of the intervals non-overlapping (intervals that only touch at an endpoint do not overlap).\n\nConstraints: 1 <= intervals.length <= 10^5, -5*10^4 <= start_i < end_i <= 5*10^4",
  tests=[(["{{1,2},{2,3},{3,4},{1,3}}"], "1"), (["{{1,2},{1,2},{1,2}}"], "2"), (["{{1,2},{2,3}}"], "0")]),
S("minimum-number-of-arrows-to-burst-balloons", "int findMinArrowShots(vector<vector<int>>& points)",
  desc="Balloons are represented as points[i] = [xstart, xend] (horizontal diameter). An arrow shot vertically at x bursts every balloon with xstart <= x <= xend. Return the minimum number of arrows needed to burst all balloons.\n\nConstraints: 1 <= points.length <= 10^5, -2^31 <= xstart < xend <= 2^31 - 1",
  tests=[(["{{10,16},{2,8},{1,6},{7,12}}"], "2"), (["{{1,2},{3,4},{5,6},{7,8}}"], "4"), (["{{1,2},{2,3},{3,4},{4,5}}"], "2")]),
S("count-days-without-meetings", "int countDays(int days, vector<vector<int>>& meetings)",
  desc="An employee is available for days 1..days. meetings[i] = [start_i, end_i] is a meeting covering days start_i to end_i inclusive (meetings may overlap). Return the count of days on which the employee is available and has no meetings scheduled.\n\nConstraints: 1 <= days <= 10^9, 1 <= meetings.length <= 10^5, 1 <= start_i <= end_i <= days",
  tests=[(["10", "{{5,7},{1,3},{9,10}}"], "2"), (["5", "{{2,4},{1,3}}"], "1"), (["6", "{{1,6}}"], "0")]),

S("divide-intervals-into-minimum-number-of-groups", "int minGroups(vector<vector<int>>& intervals)",
  desc="Divide the intervals into one or more groups such that each interval is in exactly one group and no two intervals in the same group intersect (intervals sharing any point intersect). Return the minimum number of groups.\n\nConstraints: 1 <= intervals.length <= 10^5, 1 <= left_i <= right_i <= 10^6",
  tests=[(["{{5,10},{6,8},{1,5},{2,3},{1,10}}"], "3"), (["{{1,3},{5,6},{8,10},{11,13}}"], "1")]),
S("the-number-of-the-smallest-unoccupied-chair", "int smallestChair(vector<vector<int>>& times, int targetFriend)",
  desc="n friends arrive at a party with infinitely many chairs numbered from 0. times[i] = [arrival_i, leaving_i] (all arrival times distinct). Each arriving friend sits on the smallest-numbered unoccupied chair; a chair is free again the moment its occupant leaves. Return the chair number that targetFriend sits on.\n\nConstraints: n == times.length, 2 <= n <= 10^4, 1 <= arrival_i < leaving_i <= 10^5, 0 <= targetFriend <= n - 1",
  tests=[(["{{1,4},{2,3},{4,6}}", "1"], "1"), (["{{3,10},{1,5},{2,6}}", "0"], "2")]),
S("check-if-grid-can-be-cut-into-sections", "bool checkValidCuts(int n, vector<vector<int>>& rectangles)",
  desc="An n x n grid contains non-overlapping rectangles rectangles[i] = [startx, starty, endx, endy]. Decide whether it is possible to make either two horizontal or two vertical cuts such that each of the three resulting sections contains at least one rectangle and every rectangle lies entirely in one section.\n\nConstraints: 3 <= n <= 10^9, 3 <= rectangles.length <= 10^5, 0 <= rectangles[i][0] < rectangles[i][2] <= n, 0 <= rectangles[i][1] < rectangles[i][3] <= n",
  tests=[(["5", "{{1,0,5,2},{0,2,2,4},{3,2,5,3},{0,4,4,5}}"], "true"), (["4", "{{0,0,1,1},{2,0,3,4},{0,2,2,3},{3,0,4,3}}"], "true"), (["4", "{{0,2,2,4},{1,0,3,2},{2,2,3,4},{3,0,4,2},{3,2,4,4}}"], "false")]),
S("my-calendar-i",
  desc="Implement MyCalendar: MyCalendar() initializes the calendar; boolean book(int startTime, int endTime) adds the event [startTime, endTime) and returns true if it does not cause a double booking, otherwise returns false and does not add it.\n\nConstraints: 0 <= start < end <= 10^9, at most 1000 calls to book",
  cls='''class MyCalendar {
public:
    MyCalendar() {
        // TODO: write your logic here
    }

    bool book(int startTime, int endTime) {
        // TODO: write your logic here
        return false;
    }
};
''',
  main='''    {  // Test 1
        MyCalendar obj;
        check<bool>(1, obj.book(10, 20), true);
        check<bool>(2, obj.book(15, 25), false);
        check<bool>(3, obj.book(20, 30), true);
    }
    {  // Test 2
        MyCalendar obj;
        check<bool>(4, obj.book(5, 10), true);
        check<bool>(5, obj.book(0, 5), true);
        check<bool>(6, obj.book(4, 6), false);
    }'''),
S("my-calendar-ii",
  desc="Implement MyCalendarTwo: MyCalendarTwo() initializes the calendar; boolean book(int startTime, int endTime) adds the event [startTime, endTime) if it does not cause a triple booking (three events sharing some moment), returning true; otherwise returns false and does not add it.\n\nConstraints: 0 <= start < end <= 10^9, at most 1000 calls to book",
  cls='''class MyCalendarTwo {
public:
    MyCalendarTwo() {
        // TODO: write your logic here
    }

    bool book(int startTime, int endTime) {
        // TODO: write your logic here
        return false;
    }
};
''',
  main='''    {  // Test 1
        MyCalendarTwo obj;
        check<bool>(1, obj.book(10, 20), true);
        check<bool>(2, obj.book(50, 60), true);
        check<bool>(3, obj.book(10, 40), true);
        check<bool>(4, obj.book(5, 15), false);
        check<bool>(5, obj.book(5, 10), true);
        check<bool>(6, obj.book(25, 55), true);
    }'''),
S("meeting-rooms-iii", "int mostBooked(int n, vector<vector<int>>& meetings)",
  desc="There are n rooms numbered 0..n-1. meetings[i] = [start_i, end_i] (all start times unique). Meetings are allotted the lowest-numbered free room; if none is free, the meeting is delayed until a room frees up (keeping its original duration), and earlier original start times get priority. Return the room that held the most meetings (lowest number on ties).\n\nConstraints: 1 <= n <= 100, 1 <= meetings.length <= 10^5, 0 <= start_i < end_i <= 5*10^5",
  tests=[(["2", "{{0,10},{1,5},{2,7},{3,4}}"], "0"), (["3", "{{1,20},{2,10},{3,5},{4,9},{6,8}}"], "1")]),

S("data-stream-as-disjoint-intervals",
  desc="Design SummaryRanges: SummaryRanges() initializes with an empty stream; void addNum(int value) adds the integer to the stream; int[][] getIntervals() returns a summary of the integers seen so far as a list of disjoint intervals [start_i, end_i], sorted by start_i.\n\nConstraints: 0 <= value <= 10^4, at most 3*10^4 calls to addNum and getIntervals",
  cls='''class SummaryRanges {
public:
    SummaryRanges() {
        // TODO: write your logic here
    }

    void addNum(int value) {
        // TODO: write your logic here
    }

    vector<vector<int>> getIntervals() {
        // TODO: write your logic here
        return {};
    }
};
''',
  main='''    {  // Test 1
        SummaryRanges obj;
        obj.addNum(1);
        check<vector<vector<int>>>(1, obj.getIntervals(), {{1, 1}});
        obj.addNum(3);
        check<vector<vector<int>>>(2, obj.getIntervals(), {{1, 1}, {3, 3}});
        obj.addNum(7);
        check<vector<vector<int>>>(3, obj.getIntervals(), {{1, 1}, {3, 3}, {7, 7}});
        obj.addNum(2);
        check<vector<vector<int>>>(4, obj.getIntervals(), {{1, 3}, {7, 7}});
        obj.addNum(6);
        check<vector<vector<int>>>(5, obj.getIntervals(), {{1, 3}, {6, 7}});
    }'''),
S("minimum-interval-to-include-each-query", "vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries)",
  desc="intervals[i] = [left_i, right_i] is the closed interval of size right_i - left_i + 1. For each queries[j], find the size of the smallest interval containing queries[j] (left_i <= queries[j] <= right_i), or -1 if none exists. Return the answers as an array.\n\nConstraints: 1 <= intervals.length, queries.length <= 10^5, 1 <= left_i <= right_i <= 10^7, 1 <= queries[j] <= 10^7",
  tests=[(["{{1,4},{2,4},{3,6},{4,4}}", "{2,3,4,5}"], "{3,3,1,4}"), (["{{2,3},{2,5},{1,8},{20,25}}", "{2,19,5,22}"], "{2,-1,4,6}")]),
]
