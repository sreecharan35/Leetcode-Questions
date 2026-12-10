class Solution {
public:
    int sumOfNum(int n){
        if(n<10) return n;
        int sum=0;
        while(n!=0){
            int lastdigi=n%10;
            sum+=lastdigi;
            n/=10;
        }
        return sum;
    }
    int countEven(int num) {
        int count=0;
        for(int i=1;i<=num;i++){
            int s=sumOfNum(i);
            if(s%2==0){
                count++;
            }
        }
        return count;
    }
};