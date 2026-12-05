class Solution {
public:
    bool checkDivisibility(int n) {
        int dupli=n;
        int sum=0;
        int product=1;
        while(dupli!=0){
            int s=dupli%10;
            sum+=s;
            product*=s;
            dupli/=10;
        }
        int add=sum+product;
        return n%add==0;
    }
};