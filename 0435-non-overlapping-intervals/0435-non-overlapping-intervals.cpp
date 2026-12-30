class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        if(n == 1) return 0;
        sort(intervals.begin(), intervals.end());
         int i = 0, j = 0, end = intervals[0][1], count = 0;
         while(++j < intervals.size()){
            if(intervals[i][1] > intervals[j][0]) {
                if(intervals[i][1] > intervals[j][1])
                    {
                        count++;
                        i = j;    
                    }
                
                else
                    count++;
                continue;
            }
            i = j;
         }
        return count;
    }
};