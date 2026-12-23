class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = nums[0], ans = maxi, mini = ans;
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] < 0)
                swap(maxi, mini);

            maxi = max(nums[i], maxi * nums[i]);
            mini = min(nums[i], mini * nums[i]);
            ans  = max(ans , maxi);
        }
        return ans;
    }
};