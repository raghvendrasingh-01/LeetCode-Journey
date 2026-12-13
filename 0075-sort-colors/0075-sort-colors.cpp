class Solution {
public:
    void sortColors(vector<int>& nums) {
        // int i = 0, j = nums.size() -1 ;
        // for(int k = 0 ; k < nums.size(); k++){
        //     if(nums[k] == 1) continue;
        //     else if(nums[k] == 2){
                
        //        // if(nums[j] == 0) swap(nums[i++],nums[j]);
        //         swap(nums[k],nums[j--]);
        //     }
        //     else
        //     {
        //        // if(nums[i] == 2) swap(nums[i],nums[j--]);
        //         swap(nums[k],nums[i++]);
        //     }
        // }
        int arr[3]={0},k=0;
        for(auto i : nums){
            arr[i]+=1;
        }
        for(int i = 0; i < 3; i++){
            while(arr[i]-- !=0)nums[k++] = i;

        }
    }
};