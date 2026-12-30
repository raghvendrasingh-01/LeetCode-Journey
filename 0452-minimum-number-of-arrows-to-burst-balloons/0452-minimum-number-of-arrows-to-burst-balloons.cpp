class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
         int i = 0, j = 0, end = intervals[0][1], count = 1;
         while(++j < intervals.size()){
            if(end >= intervals[j][0]) {
                end = min(end, intervals[j][1]); 
                }
            else{
                count++;
                end = intervals[j][1];
            }
            
         }
        return count;
    }
};