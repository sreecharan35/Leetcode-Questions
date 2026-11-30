class Solution {
public:
    int countValidStrings(int n, int k) {
        int mul=n-k;
        long long mod=1e9+7;
        long long res=1;
        for(int i=0;i<mul;i++){
            res=(res*25)%mod;
        }
        for(int i=0;i<k;i++){
            res=(res*26)%mod;
        }
      return res;
    }
};