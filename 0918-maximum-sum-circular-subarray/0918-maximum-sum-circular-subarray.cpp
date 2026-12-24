class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int sum = 0;
        for(auto i : nums) sum += i;
        int maxi = nums[0], ans = maxi, mini = ans, maxSum = maxi;
        for(int i = 1; i < nums.size(); i++){
            maxi = max(nums[i], maxi + nums[i]);
            maxSum = max(maxi, maxSum);
            mini = min(nums[i], mini + nums[i]);
            ans  = max(ans , max(maxi, sum - mini));
        }
        if(maxSum < 0) return maxSum;
        return ans;
    }
};