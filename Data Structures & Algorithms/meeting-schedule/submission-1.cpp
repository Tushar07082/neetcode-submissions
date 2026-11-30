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
    struct Compare {
        bool operator()(const Interval &A, const Interval &B){
            return A.start < B.start;
        }
    };
    bool canAttendMeetings(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(), Compare());
        int i = 1, n = intervals.size();
        while(i<n){
            if(intervals[i-1].end > intervals[i].start) return false;
            i++;
        }
        return true;
    }
};
