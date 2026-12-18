class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int sum = 0, m = 0;
        for(int i = 0; i < k; i++)
            sum += nums[i];
        m = sum;
        int low = 0, high = k - 1;
        while(high < nums.size()){
            m = max(m, sum);
            high++;low++;
            if(high == nums.size()) break;
            sum = sum - nums[low - 1] + nums[high];
            
        }
        return ((double) m) / k;
    }
};