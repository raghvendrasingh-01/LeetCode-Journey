class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> st;
        int i = temperatures.size() - 1;
        vector<int> res(i+1, 0);
        st.push(i);
        for(i--; i >= 0; i--){
            if(temperatures[st.top()] > temperatures[i]){
                res[i] = st.top() - i ;
                st.push(i);
                
            }
            else
            {
                while(!st.empty() && temperatures[st.top()] <= temperatures[i]) st.pop();
                if(!st.empty())
                    res[i] = st.top() - i;
                st.push(i);
               
            }
            
        }
        return res;
        
    }
};