class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int sum = 0;
        for(auto i : nums) sum += i;
        int n = nums.size(), i, left = 0;
        for(i = 1 ; i < n; i++){
            if(left == (sum - left - nums[i - 1])) return i - 1 ;
            left += nums[i - 1];
        }
         if(left == (sum - left - nums[i - 1])) return i - 1 ;
    return -1;
    }
};