class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int c = nums[0] + nums[1] + nums[2],n = nums.size();
        sort(nums.begin(), nums.end());
        for(int j = 0 ;j < n; j++)
        {
        int i = j + 1, k = n-1;
        while(i < k){
            int sum = nums[j] + nums[i] + nums[k];
            if(abs(target - sum) < abs(target - c) ){
                c = sum;
            }
            if(sum < target)
                i++;
            else if(sum > target)
                k--;
            else
                return sum;
        }
        }
        return c  ;
    }
};