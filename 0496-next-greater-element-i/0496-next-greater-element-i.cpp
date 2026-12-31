class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> res;
        unordered_map<int,int> f;
        stack<int> st;
        int i = nums2.size() - 1, maxi = -1;
        st.push(nums2[i]);
        f[nums2[i]] = -1;
        for(i--; i >= 0; i--){
            if(st.top() > nums2[i]){
                f[nums2[i]] = st.top();
                st.push(nums2[i]);
            }
            else
            {
                while(!st.empty() && st.top() <= nums2[i]) st.pop();
                if(st.empty()){
                    f[nums2[i]] = -1 ;
                }
                else f[nums2[i]] = st.top();
                st.push(nums2[i]);
            }
            
        }
        
        for(auto i : nums1){
            res.push_back(f[i]);
        }
        return res;
        
    }
};