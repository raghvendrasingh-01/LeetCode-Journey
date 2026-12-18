class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        unordered_map<int, int> f;
        int high = 0 , low = 0 , k = 2, m = -1, flag = 0;
        while(high < n){
            if(f[fruits[high]]++ == 0) k--;
            while(k < 0){
                if(--f[fruits[low]] == 0) k++;
                low++;
                flag = 1;
            }
        //if(k == 0) 
        m = max(m, high - low + 1);
        high++;
        }
        return m;//flag == 1 ? m : n;

    }
};