class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> f(nums.size());
        int i = 0, j = nums.size() - 1,k = j;
        while(i <= j){
            if(nums[i]*nums[i] < nums[j]*nums[j])
            {
                f[k--] = nums[j]*nums[j--];
            }
            else
                f[k--] = nums[i]*nums[i++];
        }
        return f;
    }
};