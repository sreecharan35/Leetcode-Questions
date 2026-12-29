class Solution {
public:
    int Pow(int a,int b){
        a%=1337;
        int res=1;
        while(b>0){
            if(b%2==1) res=(res*a)%1337;
            a=(a*a)%1337;
            b/=2;
        }
        return res;
    }
    int superPow(int a, vector<int>& b) {
        a%=1337;
        int result=1;
        for(int i:b){
            int right=Pow(result,10);
            int left=Pow(a,i);
            result=(right*left)%1337;
        }
        return result;
    }
};