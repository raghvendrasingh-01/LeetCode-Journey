class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int> st;
        int i = nums.size() - 1;
        for(int j = i - 1; j >= 0; j--) st.push(nums[j]);
        vector<int> res(i+1, -1);
        for(; i >= 0; i--){
            while(!st.empty() && st.top() <= nums[i]) st.pop();
                if(!st.empty())
                    res[i] = st.top();
                st.push(nums[i]);
               
            }
            
        
        return res;
    }
};