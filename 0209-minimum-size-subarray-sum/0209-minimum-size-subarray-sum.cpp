class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size(), m = n + 1, low = 0 , high = 0, sum = nums[0];
      while(low <= high && high < n){
        if(sum >= target){
            m = min(m, high - low + 1);
            sum -= nums[low++];
        }
        else {
            if(high == n - 1) break;
            sum += nums[++high];
        }

      }
      return m % (n + 1);// Amazing Technique
    }
};