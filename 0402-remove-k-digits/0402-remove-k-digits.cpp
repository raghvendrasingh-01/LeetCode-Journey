class Solution {
public:
    string removeKdigits(string nums, int k) {
        stack<char> st;
        int i = 0, j = 0;
        st.push(nums[i]);
        
        for(i = 1; i < nums.size(); i++){
            while(!st.empty() && st.top() > nums[i] && j < k) {
                j++;
                st.pop();
            }
                if(nums[i] == '0' && st.empty()) continue;
                st.push(nums[i]);
               
            }
        while(!st.empty() && j < k) {
            st.pop();
            j++;
        }
        string res(st.size(), '\0');
        for(i = st.size() - 1; i >= 0; i--,st.pop()) res[i] = st.top();
        
        
        return res.size() == 0 ? "0" : res;
    }
};