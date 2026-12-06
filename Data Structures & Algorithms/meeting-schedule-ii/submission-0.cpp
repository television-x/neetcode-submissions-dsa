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
        vector<pair<int,int>> vec;
        for (auto x : intervals) {
            vec.push_back({x.start, +1});
            vec.push_back({x.end, -1});
        }

        sort(vec.begin(), vec.end());

        int len = vec.size();

        int count = 0; int max_count = 0;

        for (int i = 0; i < len; ++i) {
            if (vec[i].second == 1){
                count += 1;
            }else{
                count -= 1;
            }
            max_count = max(max_count, count);
        }

        return max_count;
    }
};
