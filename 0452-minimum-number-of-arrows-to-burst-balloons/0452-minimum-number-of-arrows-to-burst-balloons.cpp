class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
         int i = 0, j = 0, end = intervals[0][1], count = 1, mini = end;
         while(++j < intervals.size()){
            if(end >= intervals[j][0]) {
                mini = min(mini, intervals[j][1]);
                if(mini < intervals[j][0]){
                   count++;
                end = intervals[j][1];
                mini = end;
                i = j; 
                }
                }
            else{
                count++;
                end = intervals[j][1];
                mini = end;
                i = j;
            }
            
         }
        return count;
    }
};