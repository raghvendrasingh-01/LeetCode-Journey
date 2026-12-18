class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double avg = 0, sum = 0.0;
        for(int i = 0; i < k; i++){
            sum += nums[i];
        }
        avg = sum / k;
        int low = 0, high = k - 1;
        while(high < nums.size()){
            high++;low++;
            if(high == nums.size()) break;
            sum = sum - nums[low - 1] + nums[high];
            avg = max(avg, sum / k);
        }
        return avg;
    }
};