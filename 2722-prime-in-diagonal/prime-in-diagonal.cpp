class Solution {
public:
    bool isPrime(int n){
        if(n<2) return false;
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }
    int diagonalPrime(vector<vector<int>>& nums) {
        int n=nums.size();
        int res=0;
        for(int i=0;i<n;i++){
            if(isPrime(nums[i][i]) and nums[i][i]>res ) {
                res=nums[i][i];
            }
            if(nums[i][n-i-1]>res and isPrime(nums[i][n-i-1])){
                res=nums[i][n-i-1];
            }
        }
        return res;
    }
};