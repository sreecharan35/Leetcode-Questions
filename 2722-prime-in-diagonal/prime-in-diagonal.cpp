class Solution {
public:
    bool isPrime(int n){
        if(n<2) return false;
        for(int i=2;i*i<=n;i++){
            if(n%i==0) return false;
        }
        return true;
    }
    int diagonalPrime(vector<vector<int>>& v) {
        int n=v.size();
        int res=0;
        for(int i=0;i<n;i++){
            if(isPrime(v[i][i])) res=max(res,v[i][i]);
            if(isPrime(v[i][n-i-1])) res=max(res,v[i][n-i-1]);
        }
        return res;
    }
};