class Solution {
public: 
     string minWindow(string s, string t) {
        int high = 0, low = 0 , mlow = 0, n = t.length() , m = INT_MAX, count = 0;
        vector<int> tmap(256,0), smap(256,0);
        for(auto i : t) tmap[i]++;
        while(high < s.length()){
            if(smap[s[high]] < tmap[s[high]])
                count++;
            smap[s[high]]++;
            int len = high - low + 1;
            while(count == n){
                if(m > len)
                {
                    m = len;
                    mlow = low; 
                }
                smap[s[low]]--;
                if(smap[s[low]] < tmap[s[low]])
                    count--;
                low++;
                len = high - low + 1;
            }
            high++;
        }
            return (m == INT_MAX) ? "" : s.substr(mlow,m);
     }
        
        
    };