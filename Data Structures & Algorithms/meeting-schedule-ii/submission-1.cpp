/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        map<int,int> interval;
        for (auto it : intervals){
            interval[it.start] += 1;
            interval[it.end] -= 1;
        }
        int count = 0;
        int ans = 0;
        for (auto it : interval){
            count += it.second;
            ans = max(count, ans);
        }

        return ans;
    }
};
