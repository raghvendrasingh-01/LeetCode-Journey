class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        unordered_map<int, int> f;
        int high = 0 , low = 0, m = -1;
        while(high < n){
            f[fruits[high]]++;
            while(f.size() > 2){
                if(--f[fruits[low]] == 0) {
                    f.erase(fruits[low]);
                    }
                low++;
            }
        m = max(m, high - low + 1);
        high++;
        }
        return m;

    }
};