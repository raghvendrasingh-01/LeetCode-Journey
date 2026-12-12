class Solution {
public:
    int maxArea(vector<int>& height) {
        int max = 0;
        int i = 0, j = height.size() -1;
        while(i < j){
            if((j-i)*min(height[i],height[j]) > max)
                max = (j-i)*min(height[i],height[j]);
            else if(height[i] > height[j])
                j--;
            else
                i++;
        }
        return max;
    }
};