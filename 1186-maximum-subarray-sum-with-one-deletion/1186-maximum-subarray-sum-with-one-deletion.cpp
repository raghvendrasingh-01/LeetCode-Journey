class Solution {
public:
    int maximumSum(vector<int>& nums) {
        int onedelete = nums[0], nodelete = nums[0], ans = nodelete;
        for(int i = 1; i < nums.size(); i++){
            onedelete = max(onedelete + nums[i] , nodelete);
            nodelete = max(nodelete + nums[i], nums[i]);
            ans = max(ans, max(onedelete, nodelete));
        }
        return ans ;
    }
};