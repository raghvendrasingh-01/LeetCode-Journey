class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum = 0, count = 0;
        unordered_map<int,int> f;
        f[0]++;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
            count += f[sum - k];
            f[sum]++;
        }
        return count;
    }
};