class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int> f;
        f[0]++;
        int count = 0, sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
            int rem = ((sum % k) + k) % k;
            count += f[rem];
            f[rem]++;
        }
        return count;
    }
};