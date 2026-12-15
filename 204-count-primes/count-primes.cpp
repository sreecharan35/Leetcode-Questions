class Solution {
public:
    int countPrimes(int n) {
        if(n<2) return 0;
        int count=0;
        vector<bool>v(n+1,true);
        v[0]=v[1]=false;
        for(int i=2;i<n;i++){
            if(v[i]){
                count++;
                for(long long j=i*2;j<n;j+=i){
                    v[j]=false;
                }
            }

        }
        return count;
    }
};