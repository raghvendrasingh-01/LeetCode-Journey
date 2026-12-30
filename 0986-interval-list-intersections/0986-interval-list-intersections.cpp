class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        


        int i = 0, j = 0;
        vector<vector<int>> res;


        while (i < firstList.size() && j < secondList.size()){
            if(firstList[i][0] <= secondList[j][0]){
                if(firstList[i][1] >= secondList[j][0]){
                    res.push_back({secondList[j][0], min(firstList[i][1],secondList[j][1])});
                }
                if(firstList[i][1] < secondList[j][1])
                    i++;
                else
                    j++;
            }
            else{
                if(secondList[j][1] >= firstList[i][0]){
                    res.push_back({firstList[i][0], min(firstList[i][1],secondList[j][1])});
                }
                if(firstList[i][1] < secondList[j][1])
                    i++;
                else
                    j++;
            }
        }
        return res;

    }
};