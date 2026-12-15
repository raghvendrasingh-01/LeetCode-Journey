class Solution {
public:
    int trap(vector<int>& h) {
        int l = 0, r = h.size() - 1, lmax = 0, rmax = 0, total = 0;
        while(l < r){
            if(h[l] < h[r]){
                if(h[l] >= lmax)
                    lmax = h[l];
                else
                    total += lmax - h[l];
                l++;
            }
            else{
                if(h[r] >= rmax)
                    rmax = h[r];
                else
                    total += rmax - h[r];
                r--;
            }
        }
        return total;

    }
};