class Solution {
public:
    void sortColors(vector<int>& nums) {
        int i = 0, j = nums.size() -1, k = 0 ;
        while(k<=j){
            if(nums[k] == 1) k++;
            else if(nums[k] == 2){
                swap(nums[k],nums[j--]);
            }
            else
            {
                swap(nums[k++],nums[i++]);
            }
        }
        // int arr[3]={0},k=0;
        // for(auto i : nums){
        //     arr[i]+=1;
        // }
        // for(int i = 0; i < 3; i++){
        //     while(arr[i]-- !=0)nums[k++] = i;

        // }
    }
};