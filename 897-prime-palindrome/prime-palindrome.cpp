class Solution {
public:
    bool prime(int n){
        if(n<2) return false;
        for(int i=2;1LL*i*i<=n;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }
    bool palindrome(int n){
        if(n<10) return true;
        int s=n;
        int res=0;
        while(s!=0){
            int l=s%10;
            res=res*10+l;
            s=s/10;
        }
        if(n==res){
            return true;
        }else{
            return false;
        }
    }
    int primePalindrome(int n) {
        int s=n;
        while(true){
            bool isprime=prime(s);
            bool ispalindrome=palindrome(s);
            if(isprime and ispalindrome){
                return s;
                break;
            }
                s++;
                if (10000000 < s && s < 100000000) {
                s = 100000000;
            }
        }
    }
};