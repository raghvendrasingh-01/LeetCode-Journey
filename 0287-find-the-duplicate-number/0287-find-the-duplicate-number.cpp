class Solution {
public:
    int findDuplicate(vector<int>& nums) {
         int slow = 0, fast = 0;
        while(true){
            fast = nums[nums[fast]];
            slow = nums[slow];
            if(fast == slow) {
                slow = 0;
                while(slow != fast){
                    slow = nums[slow];
                    fast = nums[fast];
                }
                return slow;
            }
            
        }
        return 0;
    }
};