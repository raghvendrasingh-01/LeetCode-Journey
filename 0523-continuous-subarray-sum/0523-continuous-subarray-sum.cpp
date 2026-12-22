class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> f;
        int sum = 0, n = nums.size();
        f[0] = -1;

        for(int i = 0; i < n; i++){
            sum += nums[i];

            int rem = (sum % k) ;
            if(rem < 0) rem += k;
            if(f.find(rem) != f.end() ) {
                if(i - f[rem] >= 2)
                 return true;}
            else f[rem] = i;
        }
        return false;
    }
};