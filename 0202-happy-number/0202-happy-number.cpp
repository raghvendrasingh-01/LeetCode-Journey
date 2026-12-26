class Solution {
public:
    int squareSum(int n){
        int sum = 0;
        while(n != 0){
            sum += (n % 10) * (n % 10);
            n /= 10;
        }
        return sum;
    }
    bool isHappy(int n) {
        int fast = squareSum(squareSum(n)), slow = squareSum(n);
        while(fast != 1){
            fast = squareSum(squareSum(fast));
            slow = squareSum(slow);
            if(slow == fast) return false;
        }
        return true;
    }
};