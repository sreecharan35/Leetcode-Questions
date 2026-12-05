class Solution {
public:
    int SetBits(int n){
        int count=0;
        while(n){
            int s=n%2;
            count+=s;
            n/=2;
        }
        return count;
    }
    bool isPrime(int n){
        if(n<2) return false;
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }
    int countPrimeSetBits(int left, int right) {
        int count=0;
        for(int i=left;i<=right;i++){
            int setBits=SetBits(i);
            if(isPrime(setBits)) count++;
        }
        return count;
    }
};