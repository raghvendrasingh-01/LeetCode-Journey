class NumArray {
public:
    vector<int> n; 
    NumArray(vector<int>& nums) {
        n = nums;
    }
    
    int sumRange(int left, int right) {
        vector<int> prefix(right + 1, 0);
        prefix[0] = n[0];
        for(int i = 1 ; i <= right; i++){
            prefix[i] = prefix[i - 1] + n[i];
        }
         return prefix[right] - prefix[left] + n[left];
    }
    
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */