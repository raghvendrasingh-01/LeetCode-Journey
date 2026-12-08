class Solution {
public:
    int numberOfSteps(int num) {
        if(num == 0){
            return 0;
        }
        int sum = 0;
        while(num != 0){
            num % 2 == 0 ? sum++ : sum += 2;
            num /= 2;
        }
        return sum - 1;
    }
};