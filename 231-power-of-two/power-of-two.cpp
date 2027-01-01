class Solution {
public:
    bool isPowerOfTwo(int n) {
        // for(long long i=0;i<2*n;i++){
        //     if(pow(2,i)==n) return true;
        // }
        // return false;


        if(n==1) return true;    
        while(n>1){
           if(n%2 == 1) return false;
           n = n/2;
           if(n==1){
            return true;
           } 

        }
        return false;
    }
};