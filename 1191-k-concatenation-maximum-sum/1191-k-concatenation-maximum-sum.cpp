class Solution {
public:
    int kConcatenationMaxSum(vector<int>& nums, int k) {
        long long sum = 0;
        int times = min(k , 2);
        for(auto i : nums) sum += i;
        long long best = 0, ans = best;
        for(int i = 0;  i < times; i++){
            for(auto x : nums){
            best = max(best + x, 0LL);
            ans  = max(ans , best);
        }
        }
        if ( k > 2)
            ans += (long long)(k - 2) * max(0LL, sum);
        return ans % 1000000007;
    }
};