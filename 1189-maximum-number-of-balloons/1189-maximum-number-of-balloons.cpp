class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int> f;
        unsigned int min = INT_MAX;
        for(auto i:text){
            f[i]++;
        }
        f['l']/=2;
        f['o']/=2;
        string s = "balloon";
        for(auto i: s){
            if(min > f[i]) min = f[i];
        }    
        return min;
      }
};